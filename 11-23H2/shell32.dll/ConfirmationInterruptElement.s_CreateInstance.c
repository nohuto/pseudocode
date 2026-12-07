/*
 * XREFs of ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z
 * Callers:
 *     ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$CreateAndInit@VConfirmationInterruptElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 *     ?_Initialize@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     __security_check_cookie
 */

__int64 __fastcall ConfirmationInterruptElement::s_CreateInstance(
        const struct CDUIResourceManager *a1,
        struct IConfirmationInterrupt *a2,
        struct DirectUI::Element *a3,
        unsigned int *a4,
        struct DirectUI::Element **a5)
{
  CDUIResourceManager *v6; // rcx
  int v7; // edi
  struct DirectUI::Element *v8; // r9
  ConfirmationInterruptElement *v9; // rbx
  const struct CDUIResourceManager *v10; // rdx
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-28h] BYREF
  struct DirectUI::Element *v13; // [rsp+38h] [rbp-20h] BYREF

  v7 = DirectUI::CreateAndInit<ConfirmationInterruptElement,int>((__int64)a1, (__int64)a2, (__int64)a3, &v12);
  if ( v7 >= 0 )
  {
    v9 = v12;
    v7 = CDUIResourceManager::CreateElement(v6, L"idOperationInterrupt", v12, v8, 0LL, &v13);
    if ( v7 >= 0 )
    {
      v7 = ConfirmationInterruptElement::_Initialize(v9, v10, a2);
      if ( v7 >= 0 )
      {
        *a5 = v9;
        v9 = 0LL;
      }
    }
    if ( v9 )
    {
      DirectUI::Element::Destroy((__int64)v9, 0LL);
    }
  }
  return (unsigned int)v7;
}
