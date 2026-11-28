/*
 * XREFs of ?Serialize@CQuickLinkInfoPriv@@QEAAJPEAPEAXPEAK@Z @ 0x18037A9A4
 * Callers:
 *     ?UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareSqmQuickLinkInfo@@@Z @ 0x18037AD08 (-UpdateTarget@CQuickSharingTargetList@@QEAAJPEAVCQuickLinkInfoPriv@@W4UPDATETARTGET@@PEAW4ShareS.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 *     ?SaveToHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z @ 0x18037A85C (-SaveToHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEAPEAXPEAK@Z.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::Serialize(CQuickLinkInfoPriv *this, void **a2, unsigned int *a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int16 v17; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h]
  __int64 v19; // [rsp+30h] [rbp-10h]
  void *ppv; // [rsp+68h] [rbp+28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  ppv = 0LL;
  v6 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v6 < 0 )
    goto LABEL_19;
  v7 = *((_QWORD *)this + 5);
  v17 = 31;
  v18 = v7;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"appId", &v17);
  if ( v6 < 0 )
    goto LABEL_19;
  v8 = *((_QWORD *)this + 7);
  v17 = 31;
  v18 = v8;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"acId", &v17);
  if ( v6 < 0 )
    goto LABEL_19;
  v9 = *((_QWORD *)this + 6);
  v17 = 31;
  v18 = v9;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"packageId", &v17);
  if ( v6 < 0 )
    goto LABEL_19;
  v10 = *((_QWORD *)this + 1);
  v17 = 31;
  v18 = v10;
  v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"Title", &v17);
  if ( v6 < 0 )
    goto LABEL_19;
  v11 = *((_QWORD *)this + 2);
  if ( v11 )
  {
    v17 = 31;
    v18 = v11;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"Application",
           &v17);
    if ( v6 < 0 )
      goto LABEL_19;
  }
  v12 = *((_QWORD *)this + 3);
  v17 = 31;
  v18 = v12;
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         L"IconReference",
         &v17);
  if ( v6 < 0 )
    goto LABEL_19;
  v13 = *((_QWORD *)this + 4);
  if ( v13 )
  {
    v17 = 31;
    v18 = v13;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(ppv, L"targetId", &v17);
    if ( v6 < 0 )
      goto LABEL_19;
  }
  if ( *((_DWORD *)this + 16) )
  {
    LODWORD(v18) = *((_DWORD *)this + 16);
    v14 = *((_QWORD *)this + 9);
    v17 = 4127;
    v19 = v14;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"dataPackageFormats",
           &v17);
    if ( v6 < 0 )
      goto LABEL_19;
  }
  if ( *((_DWORD *)this + 17) )
  {
    LODWORD(v18) = *((_DWORD *)this + 17);
    v15 = *((_QWORD *)this + 10);
    v17 = 4127;
    v19 = v15;
    v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           L"fileExtensions",
           &v17);
    if ( v6 < 0 )
      goto LABEL_19;
  }
  v17 = 19;
  LODWORD(v18) = *((_DWORD *)this + 22);
  v6 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int16 *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         L"activationCount",
         &v17);
  if ( v6 < 0 )
  {
LABEL_19:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xFu,
        (__int64)&WPP_5687bbba03df3883d6f0e8ffe1495e35_Traceguids,
        v6);
    }
  }
  else
  {
    v6 = CPropertyStoreHelperBase<INamedPropertyStore>::SaveToHGlobal(
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
           a2,
           a3);
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v6;
}
