/*
 * XREFs of RtlpQueryInformationActivationContextCompatibilityInformation
 * Callers:
 *     RtlQueryInformationActivationContext
 * Callees:
 *     memmove
 *     RtlpLocateActivationContextSectionForQuery
 */

__int64 __fastcall RtlpQueryInformationActivationContextCompatibilityInformation(
        _DWORD *a1,
        void *a2,
        size_t a3,
        size_t *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // [rsp+38h] [rbp-48h]
  unsigned int v9; // [rsp+60h] [rbp-20h] BYREF
  int v10; // [rsp+64h] [rbp-1Ch] BYREF
  size_t Size; // [rsp+68h] [rbp-18h] BYREF
  void *Src; // [rsp+70h] [rbp-10h] BYREF
  void *v13; // [rsp+98h] [rbp+18h] BYREF

  v13 = a2;
  v9 = -1073741595;
  v4 = 0;
  v10 = 0;
  RtlpLocateActivationContextSectionForQuery(&v10, (int *)&v9, &v13, a3, a4, 0LL, a1, v8, 0xBu, &Src, &Size);
  if ( v10 == 1 )
  {
    if ( a4 )
    {
      *a4 = (unsigned int)Size;
    }
    if ( (unsigned int)Size <= a3 )
    {
      if ( Src )
      {
        memmove(v13, Src, (unsigned int)Size);
      }
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    return v9;
  }
  return v4;
}
