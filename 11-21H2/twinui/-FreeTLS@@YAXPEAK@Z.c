/*
 * XREFs of ?FreeTLS@@YAXPEAK@Z @ 0x18011A350
 * Callers:
 *     DllMain @ 0x1800B3D60 (DllMain.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeTLS(unsigned int *a1)
{
  if ( *a1 != -1 )
  {
    TlsFree(*a1);
    *a1 = -1;
  }
}
