/*
 * XREFs of ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 * Callers:
 *     ?DoFontManagement@@YAKAEAVDCOBJ@@KKPEAXK1AEBUTag@RFONTOBJ@@@Z
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 *     ?iCheckPassthroughImage@@YAHAEAVDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     NtGdiGetETM
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     Feature_1245947195__private_IsEnabledDeviceUsage
 */

SURFFAKEOBJ *__fastcall SURFFAKEOBJ::SURFFAKEOBJ(SURFFAKEOBJ *this, HDEV a2, struct DHPDEV__ *a3)
{
  struct HBITMAP__ *DefaultBitmap; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  void (*v12)(void *); // r8
  SURFFAKEOBJ *v13; // rdx

  DefaultBitmap = GrepCreateDefaultBitmap();
  SURFREF::SURFREF(this, (__int64)DefaultBitmap);
  *((_DWORD *)this + 18) = 0;
  v7 = *((_QWORD *)this + 4);
  if ( v7 )
  {
    *((_OWORD *)this + 5) = *(_OWORD *)(v7 + 24);
    *((_OWORD *)this + 6) = *(_OWORD *)(v7 + 40);
    *((_OWORD *)this + 7) = *(_OWORD *)(v7 + 56);
    *((_OWORD *)this + 8) = *(_OWORD *)(v7 + 72);
    *((_OWORD *)this + 9) = *(_OWORD *)(v7 + 88);
    *(_QWORD *)(v7 + 40) = a3;
    v8 = *((_QWORD *)this + 4);
    v9 = v8 + 48;
    if ( !v8 )
    {
      v9 = 24LL;
    }
    *(_QWORD *)v9 = a2;
    v10 = *((_QWORD *)this + 4);
    v11 = v10 + 100;
    if ( !v10 )
    {
      v11 = 76LL;
    }
    *(_WORD *)v11 = 1;
    if ( (unsigned int)Feature_1245947195__private_IsEnabledDeviceUsage() )
    {
      *(_QWORD *)(*((_QWORD *)this + 4) + 72LL) = 0LL;
      v12 = (void (*)(void *))SURFFAKEOBJ::Cleanup;
      v13 = this;
      *(_QWORD *)(*((_QWORD *)this + 4) + 80LL) = 0LL;
    }
    else
    {
      v12 = (void (*)(void *))_lambda_1fbf392c06c10eabf746b5d0693f4b3c_::_lambda_invoker_cdecl_;
      v13 = (SURFFAKEOBJ *)*((_QWORD *)this + 4);
    }
    CAutoTGO::vGuard((SURFFAKEOBJ *)((char *)this + 40), (__int64)v13, v12);
  }
  return this;
}
