/*
 * XREFs of ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z
 * Callers:
 *     ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTypeFromExtension(const unsigned __int16 *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( (unsigned int)_o__wcsicmp((__int64)a1, (__int64)L".iso") )
  {
    if ( (unsigned int)_o__wcsicmp((__int64)a1, (__int64)L".img") )
    {
      if ( (unsigned int)_o__wcsicmp((__int64)a1, (__int64)L".vhd")
        && (unsigned int)_o__wcsicmp((__int64)a1, (__int64)L".vhdx") )
      {
        return (unsigned int)-2147023266;
      }
      else
      {
        *(_DWORD *)a2 |= 4u;
      }
    }
    else
    {
      *(_DWORD *)a2 |= 2u;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  return v4;
}
