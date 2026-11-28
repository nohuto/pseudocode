/*
 * XREFs of ?TouchpadKeyboardAction_CreateInstance@@YAJGGAEBU_GUID@@PEAPEAX@Z @ 0x1803DE958
 * Callers:
 *     _lambda_be701668b43b3a558fdda419540f74b8_::operator() @ 0x1803DDAB0 (_lambda_be701668b43b3a558fdda419540f74b8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadKeyboardAction@@AEAG1@Z @ 0x1803DE558 (--$MakeAndInitialize@VTouchpadKeyboardAction@@V1@AEAGAEAG@Details@WRL@Microsoft@@YAJPEAPEAVTouch.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadKeyboardAction_CreateInstance(
        __int16 a1,
        unsigned __int16 a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int16 v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, void **); // [rsp+40h] [rbp+18h] BYREF

  v11 = a2;
  v10 = a1;
  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadKeyboardAction,TouchpadKeyboardAction,unsigned short &,unsigned short &>(
         (__int64 *)&v12,
         &v10,
         &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 100LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadkeyboardaction.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_6;
  }
  v5 = (**v12)(v12, &GUID_f4432814_d2e0_4eef_b182_7edcabc442ff, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 101LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  return v6;
}
