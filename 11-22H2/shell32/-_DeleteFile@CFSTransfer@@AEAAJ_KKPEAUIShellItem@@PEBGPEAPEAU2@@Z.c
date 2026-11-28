/*
 * XREFs of ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x18054FE88
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x18054CFE0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x18054E760 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180551988 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x180551D24 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSTransfer::_DeleteFile(
        CFSTransfer *this,
        __int64 a2,
        unsigned int a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        struct IShellItem **a6)
{
  __int64 v10; // rcx
  int inited; // ebx
  __int64 v12; // r8
  unsigned int v13; // r9d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // eax
  __int64 v23; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-50h] BYREF

  *a6 = 0LL;
  v23 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_17;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      &Shell32_CopyEngine_WillRecycleToBin_Start,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  inited = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 105)
                                                                                          + 160LL))(
             *((_QWORD *)this + 105),
             a5,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v23);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v23 + 128LL))(v23, a5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v14,
      &Shell32_CopyEngine_WillRecycleToBin_Stop,
      v15,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  if ( inited < 0 )
    goto LABEL_17;
  CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v16,
      &Shell32_CopyEngine_RecycleItem_Start,
      v17,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  if ( *((_BYTE *)this + 240) )
    v18 = 0xFFFFFFFFLL;
  else
    v18 = *((unsigned int *)this + 56);
  inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64, __int64, struct IShellItem **))(*(_QWORD *)v23 + 88LL))(
             v23,
             a5,
             v18,
             a2,
             a6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x100000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v19,
      &Shell32_CopyEngine_RecycleItem_Stop,
      v20,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  if ( inited < 0 )
  {
LABEL_17:
    v21 = CFSTransfer::_HandleRecycleErrors(this, inited, a3, v13, a4);
    if ( v21 != 2555907 )
      inited = v21;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
  return (unsigned int)inited;
}
