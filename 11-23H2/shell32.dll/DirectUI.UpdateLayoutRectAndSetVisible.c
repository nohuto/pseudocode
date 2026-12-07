/*
 * XREFs of ?UpdateLayoutRectAndSetVisible@DirectUI@@YAXPEAVElement@1@HH0HHHH@Z
 * Callers:
 *     ?_PlaceInLayout@OverflowLayout@DirectUI@@AEAA_NPEAVElement@2@UtagSIZE@@0PEAUMARGINFLAGS@2@PEAUtagRECT@@3PEAU4@PEBU6@@Z
 *     ?DoLayout@OverflowLayout@DirectUI@@UEAAXPEAVElement@2@HH@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::UpdateLayoutRectAndSetVisible(
        DirectUI *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        __int64 a4,
        struct DirectUI::Element *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  __int64 v10; // rdx
  bool v11; // al
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  __int64 v15; // [rsp+38h] [rbp-10h]

  LODWORD(v15) = a8;
  LODWORD(v14) = a7;
  LODWORD(v13) = a6;
  LODWORD(v12) = (_DWORD)a5;
  DirectUI::Layout::UpdateLayoutRect((__int64)this, (__int64)a2, a3, a4, v12, v13, v14, v15);
  v11 = 0;
  if ( a7 )
  {
    v11 = a8 != 0;
  }
  LOBYTE(v10) = v11;
  DirectUI::Element::SetVisible(a4, v10);
}
