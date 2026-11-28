/*
 * XREFs of ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18026F250
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180018C10 (-QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocClientElement::QueryString(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 result; // rax

  v4 = a4;
  v5 = a1;
  if ( (_DWORD)a2 == 458753 )
  {
    result = CAssocShellElement::QueryString(a1, 458753LL, (__int64)a3, a4);
    if ( (int)result >= 0 )
      return result;
    a3 = L"open";
    a2 = 33619975LL;
    goto LABEL_7;
  }
  if ( (_DWORD)a2 == 1507328 )
  {
    result = CAssocShellElement::QueryString(a1, 18284545LL, (__int64)L"LocalizedString", a4);
    if ( (int)result >= 0 )
      return result;
    a3 = 0LL;
    a2 = 17760256LL;
LABEL_7:
    a1 = v5;
    a4 = v4;
  }
  return CAssocShellElement::QueryString(a1, a2, (__int64)a3, a4);
}
