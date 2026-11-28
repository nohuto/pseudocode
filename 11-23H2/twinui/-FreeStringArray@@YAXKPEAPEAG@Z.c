/*
 * XREFs of ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x180379954
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x180379494 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x180379618 (-CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803796E4 (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1803798A0 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?_HStringVectorToStringArray@@YAJ_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAKPEAPEAPEAG@Z @ 0x18037AD80 (-_HStringVectorToStringArray@@YAJ_NPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeStringArray(unsigned int a1, LPVOID *a2)
{
  LPVOID *v3; // rbx
  __int64 v4; // rsi

  if ( a1 )
  {
    v3 = a2;
    v4 = a1;
    do
    {
      CoTaskMemFree(*v3++);
      --v4;
    }
    while ( v4 );
  }
  CoTaskMemFree(a2);
}
