/*
 * XREFs of ??$MakeAndInitialize@VGlobalRudeWindowNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVGlobalRudeWindowNotifications@@AEAK@Z @ 0x18004199C
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180041D7C (-GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0GlobalRudeWindowNotifications@@QEAA@XZ @ 0x180041A28 (--0GlobalRudeWindowNotifications@@QEAA@XZ.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800733E0 (-InternalRelease@-$ComPtr@VGlobalRudeWindowNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GlobalRudeWindowNotifications,GlobalRudeWindowNotifications,unsigned long &>(
        _QWORD *a1,
        _DWORD *a2)
{
  GlobalRudeWindowNotifications *v4; // rax
  GlobalRudeWindowNotifications *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // r9
  GlobalRudeWindowNotifications *v10; // [rsp+40h] [rbp+8h] BYREF
  GlobalRudeWindowNotifications *v11; // [rsp+50h] [rbp+18h]
  GlobalRudeWindowNotifications *v12; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v4 = (GlobalRudeWindowNotifications *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v4;
  v11 = v4;
  if ( v4 )
  {
    v12 = v4;
    v5 = GlobalRudeWindowNotifications::GlobalRudeWindowNotifications(v4);
    v10 = v5;
    *((_DWORD *)v5 + 26) = *a2;
    Microsoft::WRL::Details::SafeUnknownIncrementReference((GlobalRudeWindowNotifications *)((char *)v5 + 52), v6);
    *a1 = v7;
    Microsoft::WRL::ComPtr<GlobalRudeWindowNotifications>::InternalRelease(&v10);
    return 0;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
}
