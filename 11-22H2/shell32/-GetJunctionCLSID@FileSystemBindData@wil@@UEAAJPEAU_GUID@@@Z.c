/*
 * XREFs of ?GetJunctionCLSID@FileSystemBindData@wil@@UEAAJPEAU_GUID@@@Z @ 0x180079960
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall wil::FileSystemBindData::GetJunctionCLSID(wil::FileSystemBindData *this, struct _GUID *a2)
{
  int v2; // eax
  GUID *v3; // r8
  GUID *v4; // r9
  unsigned int v5; // ecx
  GUID v6; // xmm0

  v2 = IsEqualGUID(&rguid1, (const GUID *)((char *)this + 616));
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
