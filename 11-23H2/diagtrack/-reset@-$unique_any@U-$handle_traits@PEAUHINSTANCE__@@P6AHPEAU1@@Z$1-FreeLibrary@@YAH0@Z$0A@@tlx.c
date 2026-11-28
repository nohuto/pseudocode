/*
 * XREFs of ?reset@?$unique_any@U?$handle_traits@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@Z$0A@@tlx@@@tlx@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1801ABCF8
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801AAC54 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall tlx::unique_any<tlx::handle_traits<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),0>>::reset(
        HMODULE *a1,
        HMODULE a2)
{
  HMODULE v2; // rax

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
    LODWORD(v2) = FreeLibrary(v2);
  return (int)v2;
}
