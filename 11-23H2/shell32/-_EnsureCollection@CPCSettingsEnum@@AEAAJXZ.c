/*
 * XREFs of ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180323518
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180322F4C (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x18032381C (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1801AB12A (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x18031FBF4 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x18031FECC (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1803212DC (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x180324D58 (-_RealizeCollection@CPCSettingsEnum@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsEnum::_EnsureCollection(CPCSettingsEnum *this)
{
  int CountOnBackgroundThread; // edi
  HANDLE Event; // rax
  char *v4; // rbx
  int v5; // eax
  char *v6; // r14
  char *v7; // r15
  DWORD v8; // eax
  signed int Error; // eax
  struct IItemCollection *v11; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v13[4]; // [rsp+4Ch] [rbp-34h] BYREF
  struct IUnknown *v14; // [rsp+50h] [rbp-30h] BYREF
  HANDLE hHandle; // [rsp+58h] [rbp-28h] BYREF
  CDeferredCollectionNotifier *v16; // [rsp+60h] [rbp-20h] BYREF
  struct IUnknown *v17; // [rsp+68h] [rbp-18h] BYREF

  CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, _BYTE *))(**((_QWORD **)this + 10) + 32LL))(
                              *((_QWORD *)this + 10),
                              1LL,
                              0LL,
                              (char *)this + 112,
                              &v12,
                              v13);
  if ( CountOnBackgroundThread < 0 || v12 == 1 )
    return (unsigned int)CountOnBackgroundThread;
  IUnknown_SetSite(*((IUnknown **)this + 10), *((IUnknown **)this + 5));
  if ( *((_DWORD *)this + 15) != 1 )
  {
    CountOnBackgroundThread = CItemCollectionSink::GetCountOnBackgroundThread(
                                *((struct IItemCollection **)this + 10),
                                0LL,
                                (unsigned int *)this + 28);
    goto LABEL_27;
  }
  hHandle = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  CountOnBackgroundThread = ResultFromWin32Handle(Event, &hHandle);
  v4 = (char *)hHandle;
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_23;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
                              &v14,
                              (__int64 *)&hHandle);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_21;
  v16 = 0LL;
  v17 = v14;
  v11 = (struct IItemCollection *)*((_QWORD *)this + 10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
                              &v16,
                              &v11,
                              &v17);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_20;
  v5 = 0;
  v12 = 0;
  v6 = (char *)this + 8;
  while ( 1 )
  {
    v7 = v6;
    if ( v5 )
      break;
    v6 = (char *)this + 8;
    v7 = (char *)this + 8;
    if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
      break;
    v8 = WaitForSingleObject(v4, 0x1F4u);
    if ( v8 == 258 )
    {
      Error = CPCSettingsEnum::_RealizeCollection(this);
LABEL_14:
      CountOnBackgroundThread = Error;
      goto LABEL_15;
    }
    if ( v8 == -1 )
    {
      Error = ResultFromKnownLastError();
      goto LABEL_14;
    }
LABEL_15:
    if ( CountOnBackgroundThread < 0 )
      break;
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, struct IUnknown **, int *, _BYTE *))(**((_QWORD **)this + 10) + 32LL))(
                                *((_QWORD *)this + 10),
                                1LL,
                                0LL,
                                &v17,
                                &v12,
                                v13);
    if ( CountOnBackgroundThread < 0 )
      break;
    v5 = v12;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 40LL))(*((_QWORD *)this + 10));
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
LABEL_21:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  if ( CountOnBackgroundThread >= 0 )
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, _BYTE *))(**((_QWORD **)this + 10) + 32LL))(
                                *((_QWORD *)this + 10),
                                1LL,
                                0LL,
                                (char *)this + 112,
                                &v12,
                                v13);
LABEL_23:
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
LABEL_27:
  IUnknown_SetSite(*((IUnknown **)this + 10), 0LL);
  return (unsigned int)CountOnBackgroundThread;
}
