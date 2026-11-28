/*
 * XREFs of ?GetIids@DefaultLocationUtilsImpl@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1804E3350
 * Callers:
 *     ?GetIids@?$ActivationFactory@U?$Implements@U?$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLocationStatics@FileExplorer@Shell@Internal@Windows@@VFtmBase@23@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18017ABE0 (-GetIids@-$ActivationFactory@U-$Implements@U-$RuntimeClassFlags@$00@WRL@Microsoft@@UIDefaultLoca.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultLocationUtilsImpl::GetIids(
        DefaultLocationUtilsImpl *this,
        unsigned int *a2,
        struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_d75475ef_ccc0_5f61_9f5a_104e8fffa1c4;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
