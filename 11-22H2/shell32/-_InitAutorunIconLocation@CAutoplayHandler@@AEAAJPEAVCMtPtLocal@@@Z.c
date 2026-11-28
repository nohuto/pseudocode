/*
 * XREFs of ?_InitAutorunIconLocation@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@@Z @ 0x18043D9C8
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180439160 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x180441D54 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 */

int __fastcall CAutoplayHandler::_InitAutorunIconLocation(CAutoplayHandler *this, struct CMtPtLocal *a2)
{
  int result; // eax
  LPVOID *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-248h]
  WCHAR v9[272]; // [rsp+30h] [rbp-238h] BYREF

  result = CMtPtLocal::GetAutorunIcon(a2, v9, 0x110u);
  if ( result >= 0 )
  {
    v4 = (LPVOID *)((char *)this + 40);
    CoTaskMemFree(*v4);
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, v8, (char **)v4);
  }
  return result;
}
