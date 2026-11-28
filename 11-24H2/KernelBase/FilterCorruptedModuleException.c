/*
 * XREFs of FilterCorruptedModuleException @ 0x18012B108
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x18006AA00 (GetFileVersionInfoByHandle.c)
 *     GetFileVersionInfoSizeExW @ 0x1800CA4F0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoExW @ 0x1800E0210 (GetFileVersionInfoExW.c)
 *     MergeLNFixedVerInfo @ 0x1800E0524 (MergeLNFixedVerInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FilterCorruptedModuleException(int **a1, __int64 a2, unsigned int a3, int *a4)
{
  int *v5; // rdx
  int v6; // r10d
  int v7; // ecx

  v5 = *a1;
  v6 = **a1;
  if ( (unsigned int)(v6 + 1073741819) > 1
    || (unsigned int)v5[6] < 2
    || *((_QWORD *)v5 + 4)
    || *((_QWORD *)v5 + 5) - a2 >= (unsigned __int64)a3 )
  {
    return 0LL;
  }
  v7 = 999;
  if ( v6 != -1073741818 )
    v7 = 13;
  *a4 = v7;
  return 1LL;
}
