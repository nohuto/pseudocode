/*
 * XREFs of ?GetCachedData@QDC_CACHE@@QEAAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@0@Z
 * Callers:
 *     DxgkQueryDisplayConfig
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall QDC_CACHE::GetCachedData(
        QDC_CACHE *this,
        __int64 a2,
        unsigned int *a3,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a4,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a5,
        unsigned int *a6)
{
  __int64 v6; // rsi
  __int64 v10; // rax
  bool v11; // cl
  char *v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  struct DXGPROCESS *Current; // rax
  int v18; // edx
  unsigned int *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // edx
  unsigned int v22; // ebx
  DXGFASTMUTEX *v24; // [rsp+50h] [rbp-28h]
  char v25; // [rsp+58h] [rbp-20h]

  v6 = (unsigned int)a2;
  if ( *(_BYTE *)this )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = 265LL;
    return 3221225659LL;
  }
  else
  {
    v10 = *((_QWORD *)DXGPROCESS::GetCurrent((__int64)this, a2) + 11);
    if ( v10 )
    {
      v11 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v10 + 224))(0LL, 0LL, 0LL) != 0;
    }
    else
    {
      v11 = 0;
    }
    if ( v11 )
    {
      return 3221225473LL;
    }
    else
    {
      v25 = 0;
      v24 = (QDC_CACHE *)((char *)this + 8);
      if ( this == (QDC_CACHE *)-8LL )
      {
        WdLogSingleEntry1(1LL, 592LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( *((struct _KTHREAD **)v24 + 3) == KeGetCurrentThread() )
      {
        WdLogSingleEntry1(1LL, 599LL);
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pMutex->IsOwner()", 599LL, 0LL, 0LL, 0LL, 0LL);
      }
      DXGFASTMUTEX::Acquire(v24);
      v12 = (char *)this + 56;
      v13 = *((unsigned int *)this + 158);
      v25 = 1;
      *a6 = v13;
      v14 = 0;
      while ( !*v12 || *((_DWORD *)v12 + 1) != (_DWORD)v6 )
      {
        ++v14;
        v12 += 32;
        if ( v14 >= 0x12 )
        {
          goto LABEL_24;
        }
      }
      if ( !v12 )
      {
LABEL_24:
        v22 = -1073741801;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v13) + 24) = v6;
        goto LABEL_20;
      }
      v15 = *((unsigned int *)v12 + 2);
      if ( (unsigned int)v15 > *a3 )
      {
        WdLogSingleEntry3(3LL, v6, *((unsigned int *)v12 + 2), *a3);
        v22 = -1073741823;
      }
      else
      {
        memmove(a4, *((const void **)v12 + 2), 216 * v15);
        *a3 = *((_DWORD *)v12 + 2);
        if ( a5 )
        {
          *a5 = *((enum DISPLAYCONFIG_TOPOLOGY_ID *)v12 + 6);
        }
        Current = DXGPROCESS::GetCurrent((__int64)a5, v16);
        v18 = *((_DWORD *)this + 158);
        v19 = (unsigned int *)((char *)Current + 580);
        if ( v18 != *((_DWORD *)Current + 146) )
        {
          *((_DWORD *)Current + 146) = v18;
          *v19 = 0;
        }
        v20 = *v19;
        v21 = *v19 + 1;
        *v19 = v21;
        if ( (v20 & v21) == 0 && v21 != 2 )
        {
          DxgkLogCodePointPacket(0x4Du, v21, *((_DWORD *)v12 + 1), *((_DWORD *)v12 + 7), 0LL);
        }
        v22 = 0;
      }
LABEL_20:
      if ( v25 )
      {
        v25 = 0;
        DXGFASTMUTEX::Release(v24);
      }
      return v22;
    }
  }
}
