/*
 * XREFs of ?GetJunctionCLSID@FileSystemBindData@wil@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID
 */

__int64 __fastcall wil::FileSystemBindData::GetJunctionCLSID(wil::FileSystemBindData *this, struct _GUID *a2)
{
  BOOL v2; // eax
  GUID *v3; // r8
  GUID *v4; // r9
  unsigned int v5; // ecx
  GUID v6; // xmm0

  v2 = IsEqualGUID(&xmmword_18072B498, (_QWORD *)this + 77);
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
