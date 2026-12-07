/*
 * XREFs of ?GetPatternProvider@?$BaseElementProvider@VBannerAccProvider@@VBannerAccProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BaseElementProvider<BannerAccProvider,BannerAccProxy,DirectUI::ElementProvider>::GetPatternProvider(
        __int64 a1,
        unsigned int a2,
        IUnknown **a3)
{
  __int64 v6; // rbp
  int PatternProvider; // edi
  IUnknown *v8; // rdx
  unsigned int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-40h] BYREF

  v6 = (int)DirectUI::Schema::PatternFromPatternId(a2);
  PatternProvider = -2147024809;
  if ( a3 )
  {
    if ( (unsigned int)v6 <= 0x14 )
    {
      *a3 = 0LL;
      LOBYTE(v11) = 0;
      PatternProvider = DirectUI::ElementProvider::DoInvoke(a1 - 16, 10LL, a2, (__int64)&v11, v11);
      if ( PatternProvider >= 0 )
      {
        if ( (_BYTE)v11 )
        {
          DirectUI::AutoLock::AutoLock((__int64)v12, a1 + 208);
          v8 = *(IUnknown **)(a1 + 8 * v6 + 40);
          if ( v8 )
          {
            IUnknown_Set(a3, v8);
          }
          else
          {
            *a3 = 0LL;
            v9 = DirectUI::Schema::PatternFromPatternId(a2);
            PatternProvider = DirectUI::Schema::CreatePatternProvider(v9, a1 - 16, (__int64)a3);
            if ( PatternProvider >= 0 )
            {
              *(_QWORD *)(a1 + 8 * v6 + 40) = *a3;
            }
          }
          DirectUI::AutoLock::~AutoLock((__int64)v12);
        }
      }
    }
  }
  return (unsigned int)PatternProvider;
}
