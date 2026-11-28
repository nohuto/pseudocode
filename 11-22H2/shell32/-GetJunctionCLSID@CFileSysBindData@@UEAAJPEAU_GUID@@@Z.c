/*
 * XREFs of ?GetJunctionCLSID@CFileSysBindData@@UEAAJPEAU_GUID@@@Z @ 0x18007A990
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CFileSysBindData::GetJunctionCLSID(CFileSysBindData *this, struct _GUID *a2)
{
  int v2; // eax
  GUID *v3; // r8
  GUID *v4; // r9
  unsigned int v5; // ecx
  GUID v6; // xmm0

  v2 = IsEqualGUID(&stru_1807296D0, (const GUID *)((char *)this + 24));
  v5 = 0;
  if ( v2 )
  {
    v6 = GUID_NULL;
    v5 = -2147467259;
  }
  else
  {
    v6 = *v4;
  }
  *v3 = v6;
  return v5;
}
