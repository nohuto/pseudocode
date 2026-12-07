/*
 * XREFs of ?_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CViewSlider::_LoadStringAndRemoveSeperators(CViewSlider *this, UINT a2, unsigned __int16 *a3)
{
  int StringW; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int16 v7; // dx
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  StringW = LoadStringW(g_hinst, a2, Buffer, 100);
  if ( StringW < 100 )
  {
    v5 = StringW;
    if ( StringW > 1LL )
    {
      v6 = 1LL;
      do
      {
        v7 = Buffer[v6];
        if ( v7 != Buffer[0] )
        {
          *a3++ = v7;
        }
        ++v6;
      }
      while ( v6 < v5 );
    }
  }
  *a3 = 0;
}
