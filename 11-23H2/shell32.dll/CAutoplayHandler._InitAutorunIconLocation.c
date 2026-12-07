/*
 * XREFs of ?_InitAutorunIconLocation@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@@Z
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayHandler::_InitAutorunIconLocation(CAutoplayHandler *this, struct CMtPtLocal *a2)
{
  __int64 result; // rax
  LPVOID *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-248h]
  WCHAR v9[272]; // [rsp+30h] [rbp-238h] BYREF

  result = CMtPtLocal::GetAutorunIcon(a2, (char *)v9);
  if ( (int)result >= 0 )
  {
    v4 = (LPVOID *)((char *)this + 40);
    CoTaskMemFree(*v4);
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v9[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, v8, (char **)v4);
  }
  return result;
}
