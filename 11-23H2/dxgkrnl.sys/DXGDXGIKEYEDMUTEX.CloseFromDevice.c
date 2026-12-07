/*
 * XREFs of ?CloseFromDevice@DXGDXGIKEYEDMUTEX@@QEAAXXZ
 * Callers:
 *     ??1DXGDXGIKEYEDMUTEX@@QEAA@XZ
 *     ?OpenForDevice@DXGDXGIKEYEDMUTEX@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?ProcessPendingDestroy@OUTPUTDUPL_MGR@@QEAAXPEAVDXGDEVICE@@H@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ?CloseLocalMutex@DXGDXGIKEYEDMUTEX@@QEAAXW4_OUTPUTDUPL_MUTEX_TYPE@@H@Z
 *     ?DestroyAllocationInternal@DXGDEVICE@@QEAAXIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDXGIKEYEDMUTEX::CloseFromDevice(DXGDXGIKEYEDMUTEX *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  struct DXGPROCESS *Current; // rsi
  unsigned int v8; // eax
  __int64 v9; // r8
  int v10; // ecx
  struct DXGRESOURCE *v11; // rbx
  unsigned int v12; // r8d
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // edx
  PERESOURCE *Global; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _BYTE v20[32]; // [rsp+50h] [rbp-38h] BYREF

  v2 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
  v2[3] = this;
  v2[4] = *((_QWORD *)this + 1);
  v4 = *((_QWORD *)this + 4);
  v2[5] = v4;
  if ( !*((_QWORD *)this + 1) )
  {
    return;
  }
  if ( *((_QWORD *)this + 4) != PsGetCurrentProcess(v3, v4)
    || !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 16LL)) )
  {
    v17 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v17[3] = PsGetCurrentProcess(v19, v18);
    v17[4] = *((_QWORD *)this + 4);
    v17[5] = *((_QWORD *)this + 1);
    return;
  }
  if ( *((_DWORD *)this + 22) )
  {
    Current = DXGPROCESS::GetCurrent(v5, v6);
    if ( !Current )
    {
      WdLogSingleEntry1(1LL, 575LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess != NULL", 575LL, 0LL, 0LL, 0LL, 0LL);
    }
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v20, Current);
    v8 = (*((_DWORD *)this + 22) >> 6) & 0xFFFFFF;
    if ( v8 < *((_DWORD *)Current + 74) )
    {
      v9 = *((_QWORD *)Current + 35);
      if ( ((*((_DWORD *)this + 22) >> 25) & 0x60) == (*(_BYTE *)(v9 + 16LL * v8 + 8) & 0x60)
        && (*(_DWORD *)(v9 + 16LL * v8 + 8) & 0x2000) == 0 )
      {
        v10 = *(_DWORD *)(v9 + 16LL * v8 + 8) & 0x1F;
        if ( v10 )
        {
          if ( v10 == 4 )
          {
            v11 = *(struct DXGRESOURCE **)(v9 + 16LL * v8);
            if ( v11 )
            {
LABEL_15:
              v12 = *((_DWORD *)this + 22);
              v13 = (v12 >> 6) & 0xFFFFFF;
              if ( (unsigned int)v13 < *((_DWORD *)Current + 74) )
              {
                v14 = *((_QWORD *)Current + 35);
                v15 = *(_DWORD *)(v14 + 16 * v13 + 8);
                if ( ((v12 >> 25) & 0x60) == (*(_BYTE *)(v14 + 16 * v13 + 8) & 0x60)
                  && (v15 & 0x2000) == 0
                  && (v15 & 0x1F) != 0 )
                {
                  *(_DWORD *)(v14 + 16LL * ((v12 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
                }
              }
              DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v20);
              DXGDEVICE::DestroyAllocationInternal(
                *((DXGDEVICE **)this + 1),
                0,
                0LL,
                v11,
                0LL,
                (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)DXGDEVICE::DestroyFlagsDefault.0);
              *((_QWORD *)this + 11) = 0LL;
              goto LABEL_21;
            }
LABEL_14:
            WdLogSingleEntry1(1LL, 581LL);
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pResource", 581LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_15;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v11 = 0LL;
    goto LABEL_14;
  }
LABEL_21:
  if ( !*((_DWORD *)this + 24) )
  {
    goto LABEL_24;
  }
  if ( *((_QWORD *)this + 13) )
  {
    Global = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(Global, *((struct DXGSYNCOBJECT **)this + 13), *((_DWORD *)this + 24));
    *((_DWORD *)this + 24) = 0;
    *((_QWORD *)this + 13) = 0LL;
LABEL_24:
    if ( *((_QWORD *)this + 13) )
    {
      WdLogSingleEntry1(1LL, 601LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_pFenceSyncObj", 601LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  if ( *((_DWORD *)this + 24) )
  {
    WdLogSingleEntry1(1LL, 602LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!m_hFenceLocal", 602LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 4) )
  {
    DXGDXGIKEYEDMUTEX::CloseLocalMutex((__int64)this, 0, 1LL);
  }
  *((_QWORD *)this + 1) = 0LL;
}
