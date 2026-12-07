/*
 * XREFs of ?StartVSync@BLTQUEUE_REMOTE_VSYNC_SOURCE@@UEAAJU_D3DDDI_RATIONAL@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindMappingFromGuestId@REMOTEMONITORMAPPING@@QEAAJPEAUPATH_IDENTIFIER_GUEST@1@PEAUPATH_IDENTIFIER_HOST@1@@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VmBusSendVsyncControl@DXG_GUEST_GLOBAL_VMBUS@@QEAAJU_LUID@@IPEAX_N@Z
 *     _DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55___
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall BLTQUEUE_REMOTE_VSYNC_SOURCE::StartVSync(
        BLTQUEUE_REMOTE_VSYNC_SOURCE *this,
        struct _D3DDDI_RATIONAL a2,
        unsigned int a3)
{
  int v3; // edi
  __int64 v4; // r14
  DXGDODPRESENT *v7; // rcx
  struct DXGADAPTER *Adapter; // rax
  __int64 v9; // rcx
  struct DXGADAPTER *v10; // rax
  BLTQUEUE_REMOTE_VSYNC_SOURCE *v11; // rcx
  struct DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v13; // rax
  struct DXGADAPTER *v14; // rax
  DXG_GUEST_GLOBAL_VMBUS *v15; // rcx
  unsigned int v16; // ebx
  struct _LUID v17; // rbx
  unsigned int v18; // r15d
  struct DXGADAPTER *v19; // rax
  __int64 v20; // rdx
  struct _LUID v21; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-11h]
  BLTQUEUE_REMOTE_VSYNC_SOURCE *v23; // [rsp+60h] [rbp-9h] BYREF
  int *v24; // [rsp+68h] [rbp-1h]
  int *v25; // [rsp+70h] [rbp+7h]
  _BYTE v26[64]; // [rsp+80h] [rbp+17h] BYREF
  int MappingFromGuestId; // [rsp+D0h] [rbp+67h] BYREF
  int v28; // [rsp+E8h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = a3;
  if ( *((_BYTE *)this + 104) )
  {
    return 3221225473LL;
  }
  v7 = (DXGDODPRESENT *)*((_QWORD *)this + 12);
  if ( !v7 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = 62LL;
    return 3221225473LL;
  }
  if ( a3 == -1 )
  {
    Adapter = DXGDODPRESENT::GetAdapter(v7);
    WdLogSingleEntry1(3LL, (__int64)Adapter);
    return 3221225473LL;
  }
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304880) )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v9) + 24) = 76LL;
    return 3221225473LL;
  }
  MappingFromGuestId = 0;
  v24 = &MappingFromGuestId;
  v28 = 3;
  v25 = &v28;
  v23 = this;
  DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55_((__int64)v26, (__int64)&v23);
  v10 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
  v24 = (int *)(unsigned int)v4;
  v11 = *(BLTQUEUE_REMOTE_VSYNC_SOURCE **)((char *)v10 + 404);
  v21 = 0LL;
  v22 = 0;
  v23 = v11;
  Global = DXGGLOBAL::GetGlobal();
  MappingFromGuestId = REMOTEMONITORMAPPING::FindMappingFromGuestId(
                         (struct _KTHREAD **)Global + 38104,
                         (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_GUEST *)&v23,
                         (struct REMOTEMONITORMAPPING::PATH_IDENTIFIER_HOST *)&v21);
  if ( MappingFromGuestId < 0 )
  {
    v13 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
    WdLogSingleEntry2(2LL, (__int64)v13, v4);
    v14 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to find host mapping for adapter 0x%I64x, target id 0x%I64x",
      (__int64)v14,
      v4,
      0LL,
      0LL,
      0LL);
LABEL_15:
    v16 = MappingFromGuestId;
    goto LABEL_16;
  }
  v15 = (DXG_GUEST_GLOBAL_VMBUS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 214);
  if ( !v15 )
  {
    v16 = -1073741823;
    v3 = 1;
    *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL) + 24) = 107LL;
    MappingFromGuestId = -1073741823;
LABEL_16:
    v28 = v3;
    DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v26);
    return v16;
  }
  v17 = v21;
  v18 = v22;
  MappingFromGuestId = DXG_GUEST_GLOBAL_VMBUS::VmBusSendVsyncControl(v15, v21, v22, (char *)this + 72, 1);
  if ( MappingFromGuestId < 0 )
  {
    v19 = DXGDODPRESENT::GetAdapter(*((DXGDODPRESENT **)this + 12));
    WdLogSingleEntry3(3LL, (__int64)v19, v4, v20);
    v3 = 2;
    goto LABEL_15;
  }
  KeSetTimerEx((PKTIMER)((char *)this + 8), (LARGE_INTEGER)-300000000LL, 0, 0LL);
  *((_BYTE *)this + 104) = 1;
  *(struct _LUID *)((char *)this + 108) = v17;
  *((_DWORD *)this + 29) = v18;
  DXGKCALLONEXIT__lambda_f2b9d226f722eaa398f70d82a0c06a55____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v26);
  return (unsigned int)MappingFromGuestId;
}
