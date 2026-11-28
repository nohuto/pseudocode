/*
 * XREFs of ?GetVersion@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1804CAB30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1802566DC (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1804CBA10 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 */

__int64 __fastcall CTTFProps::GetVersion(CTTFProps *this, unsigned __int16 **a2)
{
  PCWSTR *v2; // rbx
  bool v4; // zf
  __int64 result; // rax
  int v6; // eax
  const unsigned __int16 *v7; // rcx
  WCHAR psz1[12]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PCWSTR *)((char *)this + 136);
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 17) == 0LL;
  wcscpy(psz1, L"Version ");
  if ( !v4
    || (result = CTTFProps::_GetSmartNameString(this, (unsigned __int16)a2, 5u, (unsigned __int16 **)this + 17),
        !(_DWORD)result) )
  {
    v6 = StrCmpNW(psz1, *v2, 8);
    v7 = *v2;
    if ( !v6 )
      v7 += 8;
    return SHSysAllocString(v7, a2);
  }
  return result;
}
