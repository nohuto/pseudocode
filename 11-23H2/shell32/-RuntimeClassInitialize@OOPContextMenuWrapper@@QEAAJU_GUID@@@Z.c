/*
 * XREFs of ?RuntimeClassInitialize@OOPContextMenuWrapper@@QEAAJU_GUID@@@Z @ 0x1802BD840
 * Callers:
 *     ??$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOPContextMenuWrapper@@AEBU_GUID@@@Z @ 0x1802BA5A8 (--$MakeAndInitialize@VOOPContextMenuWrapper@@V1@AEBU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAVOOP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x1800991A4 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x1800D7064 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall OOPContextMenuWrapper::RuntimeClassInitialize(OOPContextMenuWrapper *this, struct _GUID *a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 *v7; // rax
  IUnknown *v8; // rdi
  IAgileReference **v9; // rbx
  __int64 *v10; // rax
  __int64 *v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pUnk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
  Instance = _SHCoCreateInstance(a2, 0LL, 0x404u, 1, 2u, &GUID_000214e4_0000_0000_c000_000000000046, (LPVOID *)&pUnk);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v12 = (__int64 *)((char *)this + 40);
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v12);
    v8 = pUnk;
    v9 = (IAgileReference **)v7;
    if ( pUnk )
    {
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(v7);
      Instance = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_000214e4_0000_0000_c000_000000000046, v8, v9);
      v5 = Instance;
      if ( Instance < 0 )
      {
        v6 = 492LL;
        goto LABEL_6;
      }
    }
    else
    {
      v10 = (__int64 *)*v7;
      v13 = 0LL;
      *v9 = 0LL;
      v12 = v10;
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v12);
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v13);
    }
    v5 = 0;
    goto LABEL_9;
  }
  v6 = 491LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
    (const char *)(unsigned int)Instance);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pUnk);
  return v5;
}
