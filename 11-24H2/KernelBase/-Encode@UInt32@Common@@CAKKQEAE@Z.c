/*
 * XREFs of ?Encode@UInt32@Common@@CAKKQEAE@Z @ 0x1800FDE7C
 * Callers:
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800FDDF8 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::UInt32::Encode(unsigned int a1, unsigned __int8 *const a2)
{
  unsigned __int8 *v2; // r9
  unsigned int i; // r8d
  unsigned __int8 *v4; // r9

  v2 = a2 + 10;
  a2[10] = 0;
  for ( i = a1; i >= 0xA; i /= 0xAu )
    *--v2 = i % 0xA + 48;
  v4 = v2 - 1;
  *v4 = i + 48;
  return (unsigned int)((_DWORD)a2 - (_DWORD)v4 + 11);
}
