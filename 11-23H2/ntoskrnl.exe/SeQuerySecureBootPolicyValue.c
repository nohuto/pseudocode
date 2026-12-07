/*
 * XREFs of SeQuerySecureBootPolicyValue
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     SepSecureBootFindMatchingRegistryRule
 *     SepSecureBootGetPolicyValueByRef
 */

__int64 __fastcall SeQuerySecureBootPolicyValue(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        void *a4,
        unsigned int a5,
        _DWORD *a6)
{
  int PolicyValueByRef; // ebx
  _DWORD *MatchingRegistryRule; // rax
  size_t v11; // rdx
  size_t Size; // [rsp+20h] [rbp-18h] BYREF
  void *Src; // [rsp+28h] [rbp-10h] BYREF

  Src = 0LL;
  LODWORD(Size) = 0;
  if ( qword_140D181C8 )
  {
    MatchingRegistryRule = SepSecureBootFindMatchingRegistryRule((__int64)a1, a1, a2);
    if ( MatchingRegistryRule )
    {
      PolicyValueByRef = SepSecureBootGetPolicyValueByRef(
                           (unsigned __int16 *)(qword_140D1C258 + (unsigned int)MatchingRegistryRule[3]),
                           a3,
                           &Src,
                           (int *)&Size);
      if ( PolicyValueByRef >= 0 )
      {
        v11 = (unsigned int)Size;
        *a6 = Size;
        if ( a4 )
        {
          if ( a5 >= (unsigned int)v11 )
          {
            memmove(a4, Src, v11);
          }
          else
          {
            return (unsigned int)-1073741789;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-1073741772;
    }
  }
  else
  {
    return (unsigned int)-2143092730;
  }
  return (unsigned int)PolicyValueByRef;
}
