/*
 * XREFs of ?GetJunctionCLSID@FileSystemBindData@wil@@UEAAJPEAU_GUID@@@Z @ 0x1800DF780
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall wil::FileSystemBindData::GetJunctionCLSID(wil::FileSystemBindData *this, struct _GUID *a2)
{
  int v2; // eax
  GUID *v3; // r8
  GUID *v4; // r9
  unsigned int v5; // ecx
  GUID v6; // xmm0

  v2 = IsEqualGUID(&stru_18072B498, (const GUID *)((char *)this + 616));
  v5 = 0;
  if ( v2 )
  {
    v6 = GUID_NULL;
    v5 = -2147023728;
  }
  else
  {
    v6 = *v4;
  }
  *v3 = v6;
  return v5;
}
