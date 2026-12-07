/*
 * XREFs of BiDeleteKey
 * Callers:
 *     BcdDeleteObject
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 *     BiDeleteKey
 * Callees:
 *     BiCloseKey
 *     BiDeleteKey
 *     BiEnumerateSubKeys
 *     BiOpenKey
 *     BiSanitizeHandle
 *     BiZwDeleteKey
 *     CmSiCloseSection
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiDeleteKey(__int64 a1)
{
  void *v1; // rax
  void *v2; // rsi
  NTSTATUS v3; // ebx
  const WCHAR **v5; // rbx
  __int64 v6; // rbp
  ULONG v7; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF
  void *v9; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  v9 = 0LL;
  v1 = (void *)BiSanitizeHandle(a1);
  P = 0LL;
  v2 = v1;
  if ( (int)BiEnumerateSubKeys(v1, &P, &v7) >= 0 && v7 )
  {
    v5 = (const WCHAR **)P;
    v6 = v7;
    do
    {
      if ( (int)BiOpenKey((__int64)v2, *v5, 0xF003Fu, &v9) >= 0 && (int)BiDeleteKey(v9) < 0 )
      {
        BiCloseKey(v9);
      }
      ++v5;
      --v6;
    }
    while ( v6 );
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'KDCB');
  }
  v3 = BiZwDeleteKey(v2);
  if ( v3 >= 0 )
  {
    CmSiCloseSection(v2);
  }
  return (unsigned int)v3;
}
