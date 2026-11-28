/*
 * XREFs of ?GetValidatedLocationItem@@YAJPEAUILocationDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x180112590
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18032015C (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007B950 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetValidatedLocationItem(struct ILocationDescription *a1, const struct _GUID *a2, void **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  const struct _GUID *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  *a3 = 0LL;
  v10 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 112LL))(
         a1,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 701LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h",
      (const char *)(unsigned int)v4);
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(&v10);
    return v5;
  }
  if ( (*(int (__fastcall **)(__int64, __int64, const struct _GUID **))(*(_QWORD *)v10 + 48LL))(v10, 0x1000000LL, &v11) >= 0 )
  {
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v10)(
           v10,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a3);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 706LL;
      goto LABEL_6;
    }
  }
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
