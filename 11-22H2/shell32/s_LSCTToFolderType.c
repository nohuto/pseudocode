/*
 * XREFs of s_LSCTToFolderType @ 0x180620D14
 * Callers:
 *     ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18061F3D0 (-GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061FB50 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall s_LSCTToFolderType(int a1, GUID *a2)
{
  unsigned int v2; // r8d
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  GUID v7; // xmm0

  v2 = 0;
  v3 = a1 - 8;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            v7 = FOLDERTYPEID_Videos;
          }
          else
          {
            v7 = GUID_NULL;
            v2 = -2147024809;
          }
        }
        else
        {
          v7 = FOLDERTYPEID_Pictures;
        }
      }
      else
      {
        v7 = FOLDERTYPEID_Music;
      }
    }
    else
    {
      v7 = FOLDERTYPEID_Documents;
    }
  }
  else
  {
    v7 = FOLDERTYPEID_Generic;
  }
  *a2 = v7;
  return v2;
}
