/*
 * XREFs of sub_1800034AC @ 0x1800034AC
 * Callers:
 *     GetPackagedDataForFile @ 0x1800023D0 (GetPackagedDataForFile.c)
 *     ReleasePackagedDataForFile @ 0x18016B280 (ReleasePackagedDataForFile.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

HLOCAL __fastcall sub_1800034AC(_QWORD *a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  HLOCAL result; // rax

  v2 = a1[77];
  if ( v2 )
    result = (HLOCAL)FreeDesktopAppXActivationInfo(v2);
  v3 = (void *)a1[76];
  if ( v3 )
    result = LocalFree(v3);
  v4 = (void *)a1[74];
  if ( v4 )
    result = LocalFree(v4);
  v5 = (void *)a1[73];
  if ( v5 )
    result = LocalFree(v5);
  v6 = (void *)a1[72];
  if ( v6 )
    result = LocalFree(v6);
  v7 = (void *)a1[71];
  if ( v7 )
    result = LocalFree(v7);
  v8 = (void *)a1[70];
  if ( v8 )
    return LocalFree(v8);
  return result;
}
