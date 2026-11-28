/*
 * XREFs of ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x180481180
 * Callers:
 *     ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x1804825E8 (-_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x18002F690 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x18047FE38 (BindCtx_CreateWithObjectParam_8.c)
 *     ?CloneHGlobal@@YAPEAXPEAX@Z @ 0x180480268 (-CloneHGlobal@@YAPEAXPEAX@Z.c)
 *     ?GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z @ 0x180480B34 (-GetIndexBrowser@CTravelEntry@@QEBAJPEAUIUnknown@@PEAPEAU2@@Z.c)
 *     ?_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z @ 0x1804820A0 (-_InvokeExternal@CTravelEntry@@IEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTravelEntry::Invoke(HGLOBAL *this, struct IUnknown *a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  LPSTREAM v7; // rcx
  HGLOBAL v8; // rax
  void *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  __int64 (__fastcall ***v13)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  IStream *v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *v18; // [rsp+38h] [rbp-18h] BYREF
  LPSTREAM ppstm; // [rsp+40h] [rbp-10h] BYREF

  v15 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( *((_DWORD *)this + 9) == 3 )
  {
    v4 = CTravelEntry::_InvokeExternal((CTravelEntry *)this, a2);
    goto LABEL_23;
  }
  if ( (int)CTravelEntry::GetIndexBrowser((CTravelEntry *)this, a2, &v18) < 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_332c4427_26cb_11d0_b483_00c04fd90119,
           &v17);
    if ( v4 < 0 )
      goto LABEL_23;
    v5 = (**v17)(v17, &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf, &v15);
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v18->lpVtbl->QueryInterface)(
           v18,
           &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
           &v15);
  }
  v4 = v5;
  if ( v5 >= 0 )
  {
    if ( *((_DWORD *)this + 9) != 2 || *((_DWORD *)this + 12) )
    {
      v8 = CloneHGlobal(this[8]);
      v9 = v8;
      if ( !v8 )
      {
        v4 = -2147024882;
        goto LABEL_22;
      }
      v4 = CreateStreamOnHGlobal(v8, 1, &ppstm);
      if ( v4 < 0 )
      {
        GlobalFree(v9);
        goto LABEL_22;
      }
      v12 = *((_DWORD *)this + 9) == 2;
      v16 = 0LL;
      if ( !v12 || (v4 = BindCtx_CreateWithObjectParam_8(v11, v10, (LPBC *)&v16), v4 >= 0) )
        v4 = (*(__int64 (__fastcall **)(__int64, LPSTREAM))(*(_QWORD *)v15 + 32LL))(v15, ppstm);
      SafeRelease<IBindCtx>((__int64 *)&v16);
      v7 = ppstm;
    }
    else
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, LPBC *))v15)(
             v15,
             &GUID_241c033e_e659_43da_aa4d_4086dbc4758d,
             (LPBC *)&v16) < 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, *((unsigned int *)this + 19));
        goto LABEL_22;
      }
      v6 = ((__int64 (__fastcall *)(IStream *, HGLOBAL, _QWORD))v16->lpVtbl->Seek)(
             v16,
             this[11],
             *((unsigned int *)this + 19));
      v7 = v16;
      v4 = v6;
    }
    ((void (__fastcall *)(LPSTREAM))v7->lpVtbl->Release)(v7);
LABEL_22:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_23:
  SafeRelease<IUnknown>((__int64 *)&v18);
  v13 = v17;
  v17 = 0LL;
  if ( v13 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v13)[2])(v13);
  return (unsigned int)v4;
}
