/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 * Callers:
 *     ?DUI_GetElementRelativeRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z
 */

__int64 __fastcall DUI_MapElementPoint(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5)
{
  __int64 *v5; // rsi
  __int64 result; // rax
  __int64 v8; // rbp
  int *Location; // rax
  int v10; // ebx
  int v11; // edi

  v5 = a5;
  result = *a4;
  v8 = a1;
  *a5 = *a4;
  if ( a1 )
  {
    do
    {
      if ( v8 == a2 )
      {
        break;
      }
      a5 = 0LL;
      Location = (int *)DirectUI::Element::GetLocation(v8, (__int64)&a5);
      v10 = *Location;
      v11 = Location[1];
      CValuePtr::~CValuePtr((CValuePtr *)&a5);
      *(_DWORD *)v5 += v10;
      *((_DWORD *)v5 + 1) += v11;
      result = DirectUI::Element::GetParent(v8);
      v8 = result;
    }
    while ( result );
  }
  if ( a2 )
  {
    if ( v8 != a2 )
    {
      a5 = 0LL;
      DUI_MapElementPoint(a2, 0LL, 1LL, &a5, &a5);
      *(_DWORD *)v5 -= (_DWORD)a5;
      result = HIDWORD(a5);
      *((_DWORD *)v5 + 1) -= HIDWORD(a5);
    }
  }
  return result;
}
