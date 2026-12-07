/*
 * XREFs of ExFreePool2
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     VslSecurePoolFree
 */

void ExFreePool2(PVOID P, ULONG Tag, PCPOOL_EXTENDED_PARAMETER ExtendedParameters, ULONG ExtendedParametersCount)
{
  ULONG_PTR BugCheckParameter4; // rdi
  int v7; // edx
  PCPOOL_EXTENDED_PARAMETER v8; // rsi
  ULONG64 Reserved2; // rcx
  ULONG_PTR v10; // r9

  BugCheckParameter4 = ExtendedParametersCount;
  v7 = 0;
  v8 = ExtendedParameters;
  if ( ExtendedParametersCount )
  {
    do
    {
      if ( (unsigned __int8)*(_QWORD *)&ExtendedParameters->0 != 2LL )
      {
        KeBugCheckEx(0xC2u, 0xA0uLL, (ULONG_PTR)P, (ULONG_PTR)v8, (unsigned __int8)*(_QWORD *)&ExtendedParameters->0);
      }
      Reserved2 = ExtendedParameters->Reserved2;
      v10 = *(_QWORD *)(Reserved2 + 8);
      if ( v10 || *(_DWORD *)(Reserved2 + 24) || (_DWORD)BugCheckParameter4 != 1 )
      {
        KeBugCheckEx(0xC2u, 0xA1uLL, (ULONG_PTR)ExtendedParameters, v10, *(unsigned int *)(Reserved2 + 24));
      }
      ++v7;
      ++ExtendedParameters;
    }
    while ( !v7 );
    if ( (int)VslSecurePoolFree(*(_QWORD *)Reserved2, Tag, (__int64)P, *(_QWORD *)(Reserved2 + 16)) < 0 )
    {
      KeBugCheckEx(0xC2u, 0xA3uLL, (ULONG_PTR)P, (ULONG_PTR)v8, BugCheckParameter4);
    }
  }
  else
  {
    ExFreePoolWithTag(P, 0);
  }
}
