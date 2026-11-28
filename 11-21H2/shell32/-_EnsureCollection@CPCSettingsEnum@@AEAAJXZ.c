/*
 * XREFs of ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802CAB78
 * Callers:
 *     ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x1802CA574 (-RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z.c)
 *     ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z @ 0x1802CAE68 (-_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCDeferredCollectionNotifier@@$$QEAPEAUIItemCollection@@$$QEAPEAUIUnknown@@@Z @ 0x1802C71E8 (--$MakeAndInitialize@VCDeferredCollectionNotifier@@V1@PEAUIItemCollection@@PEAUIUnknown@@@Detail.c)
 *     ??$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemCollectionSink@@AEBQEAX@Z @ 0x1802C74A8 (--$MakeAndInitialize@VCItemCollectionSink@@V1@AEBQEAX@Details@WRL@Microsoft@@YAJPEAPEAVCItemColl.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x1802C890C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802CA53C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     ?_RealizeCollection@CPCSettingsEnum@@AEAAJXZ @ 0x1802CC3DC (-_RealizeCollection@CPCSettingsEnum@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPCSettingsEnum::_EnsureCollection(CPCSettingsEnum *this)
{
  int CountOnBackgroundThread; // edi
  HANDLE Event; // rax
  char *v4; // rbx
  int v5; // eax
  DWORD v6; // eax
  signed int Error; // eax
  struct IItemCollection *v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v11[4]; // [rsp+4Ch] [rbp-34h] BYREF
  struct IUnknown *v12; // [rsp+50h] [rbp-30h] BYREF
  HANDLE hHandle; // [rsp+58h] [rbp-28h] BYREF
  CDeferredCollectionNotifier *v14; // [rsp+60h] [rbp-20h] BYREF
  struct IUnknown *v15; // [rsp+68h] [rbp-18h] BYREF

  CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, _BYTE *))(**((_QWORD **)this + 10) + 32LL))(
                              *((_QWORD *)this + 10),
                              1LL,
                              0LL,
                              (char *)this + 112,
                              &v10,
                              v11);
  if ( CountOnBackgroundThread < 0 || v10 == 1 )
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
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CItemCollectionSink,CItemCollectionSink,void * const &>(
                              (__int64 *)&v12,
                              (__int64 *)&hHandle);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_21;
  v14 = 0LL;
  v15 = v12;
  v9 = (struct IItemCollection *)*((_QWORD *)this + 10);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  CountOnBackgroundThread = Microsoft::WRL::Details::MakeAndInitialize<CDeferredCollectionNotifier,CDeferredCollectionNotifier,IItemCollection *,IUnknown *>(
                              &v14,
                              &v9,
                              &v15);
  if ( CountOnBackgroundThread < 0 )
    goto LABEL_20;
  v5 = 0;
  v10 = 0;
  while ( !v5 && !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
  {
    v6 = WaitForSingleObject(v4, 0x1F4u);
    if ( v6 == 258 )
    {
      Error = CPCSettingsEnum::_RealizeCollection(this);
LABEL_14:
      CountOnBackgroundThread = Error;
      goto LABEL_15;
    }
    if ( v6 == -1 )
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
                                &v15,
                                &v10,
                                v11);
    if ( CountOnBackgroundThread < 0 )
      break;
    v5 = v10;
  }
  if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 24LL))((char *)this + 8) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 40LL))(*((_QWORD *)this + 10));
LABEL_20:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
LABEL_21:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  if ( CountOnBackgroundThread >= 0 )
    CountOnBackgroundThread = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, char *, int *, _BYTE *))(**((_QWORD **)this + 10) + 32LL))(
                                *((_QWORD *)this + 10),
                                1LL,
                                0LL,
                                (char *)this + 112,
                                &v10,
                                v11);
LABEL_23:
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
LABEL_27:
  IUnknown_SetSite(*((IUnknown **)this + 10), 0LL);
  return (unsigned int)CountOnBackgroundThread;
}
