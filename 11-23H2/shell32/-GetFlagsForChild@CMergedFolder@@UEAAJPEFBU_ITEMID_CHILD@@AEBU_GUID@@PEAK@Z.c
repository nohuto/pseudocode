/*
 * XREFs of ?GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z @ 0x180455000
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1801C5100 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 */

__int64 __fastcall CMergedFolder::GetFlagsForChild(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _GUID *a3,
        unsigned int *a4)
{
  CMergedFolder *v4; // r15
  unsigned int v5; // esi
  unsigned int v9; // edi
  char v11; // [rsp+70h] [rbp+8h] BYREF
  struct CMergedFldrNamespace *v12; // [rsp+88h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = (CMergedFolder *)((char *)this - 16);
  v5 = 0;
  v9 = -2147024809;
  while ( (int)CMergedFolder::_GetSubPidl(v4, a2, v5, 0LL, (struct WRAPPED_IDLIST *)&v11, 0LL, &v12) >= 0 )
  {
    if ( IsEqualGUID((const GUID *)((char *)v12 + 8), a3) )
    {
      if ( (v11 & 1) != 0 )
        *a4 |= 1u;
      return 0;
    }
    ++v5;
  }
  return v9;
}
