/*
 * XREFs of HvlpEndSecurePageListIteration
 * Callers:
 *     HvlAddSecurePagesCallbackRoutine
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlIterateSecurePagesForHibernation
 *     HvlpGetEncryptedDataFromSecureKernel
 * Callees:
 *     HvlpEndPageListIteration
 *     memmove
 *     VslEndSecurePageIteration
 */

__int16 *__fastcall HvlpEndSecurePageListIteration(int a1, void *a2, _DWORD *a3)
{
  const void **v6; // rsi
  __int16 *result; // rax
  unsigned int v8; // eax
  size_t Size; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(Size) = 0;
  if ( a1 )
  {
    v6 = (const void **)&unk_140C5F368;
    result = (__int16 *)&unk_140C5F362;
  }
  else
  {
    v6 = (const void **)&unk_140C5F348;
    result = (__int16 *)&unk_140C5F342;
  }
  if ( *(_BYTE *)result )
  {
    VslEndSecurePageIteration(a1 == 0, &Size);
    if ( a3 )
    {
      v8 = Size;
      if ( (unsigned int)Size <= *a3 )
      {
        *a3 = Size;
        if ( v8 )
        {
          memmove(a2, *v6, v8);
        }
      }
    }
    return HvlpEndPageListIteration(a1);
  }
  return result;
}
