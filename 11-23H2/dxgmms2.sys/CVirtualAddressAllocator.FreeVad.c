/*
 * XREFs of ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 * Callers:
 *     ?AllocateVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAU_RTL_AVL_TREE@@_K111IPEAPEAUVIDMM_VAD@@E@Z
 *     ?FreeVadAvl@@YAXPEAU_RTL_BALANCED_NODE@@PEAX@Z
 *     ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     ReleaseVaRangeForDelete
 */

void __fastcall CVirtualAddressAllocator::FreeVad(struct VIDMM_VAD *a1)
{
  BOOL v2; // edx
  int v3; // eax
  __int64 v4; // rdi
  _QWORD **v5; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _QWORD **v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  VIDMM_MAPPED_VA_RANGE *v11; // rcx
  _QWORD **v12; // rbx
  _QWORD *v13; // rcx
  _QWORD *v14; // rax

  v2 = Feature_3828576571__private_IsEnabledDeviceUsage() != 0;
  v3 = (*((_DWORD *)a1 + 18) >> 4) & 0x7F;
  v4 = 0LL;
  if ( v2 )
  {
    if ( v3 )
    {
      do
      {
        v5 = (_QWORD **)((char *)a1 + 32 * v4 + 8 * v4 + 96);
        while ( 1 )
        {
          v6 = *v5;
          if ( *v5 == v5 )
          {
            break;
          }
          if ( (_QWORD **)v6[1] != v5 )
          {
            goto LABEL_23;
          }
          v7 = (_QWORD *)*v6;
          if ( *(_QWORD **)(*v6 + 8LL) != v6 )
          {
            goto LABEL_23;
          }
          *v5 = v7;
          v7[1] = v5;
          *v6 = 0LL;
          v6[1] = 0LL;
          ReleaseVaRangeForDelete((VIDMM_MAPPED_VA_RANGE *)(v6 - 1));
        }
        v8 = v5 + 3;
        while ( 1 )
        {
          v9 = *v8;
          if ( *v8 == v8 )
          {
            break;
          }
          if ( (_QWORD **)v9[1] != v8 )
          {
            goto LABEL_23;
          }
          v10 = (_QWORD *)*v9;
          if ( *(_QWORD **)(*v9 + 8LL) != v9 )
          {
            goto LABEL_23;
          }
          *v8 = v10;
          v11 = (VIDMM_MAPPED_VA_RANGE *)(v9 - 1);
          v10[1] = v8;
          *((_DWORD *)v11 + 16) &= ~0x4000u;
          ReleaseVaRangeForDelete(v11);
        }
        v4 = (unsigned int)(v4 + 1);
      }
      while ( (unsigned int)v4 < ((*((_DWORD *)a1 + 18) >> 4) & 0x7Fu) );
    }
  }
  else if ( v3 )
  {
    do
    {
      v12 = (_QWORD **)((char *)a1 + 32 * v4 + 8 * v4 + 96);
      while ( 1 )
      {
        v13 = *v12;
        if ( *v12 == v12 )
        {
          break;
        }
        if ( (_QWORD **)v13[1] != v12 || (v14 = (_QWORD *)*v13, *(_QWORD **)(*v13 + 8LL) != v13) )
        {
LABEL_23:
          __fastfail(3u);
        }
        *v12 = v14;
        v14[1] = v12;
        *v13 = 0LL;
        v13[1] = 0LL;
        VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)(v13 - 1));
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < ((*((_DWORD *)a1 + 18) >> 4) & 0x7Fu) );
  }
  operator delete(a1);
}
