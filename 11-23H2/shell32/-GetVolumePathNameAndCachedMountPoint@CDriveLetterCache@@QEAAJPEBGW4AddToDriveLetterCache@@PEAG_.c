/*
 * XREFs of ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18048B554
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18008A83C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 */

__int64 __fastcall CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
        __int64 a1,
        WCHAR *a2,
        int a3,
        char *a4,
        __int64 a5,
        _QWORD *a6)
{
  int *v7; // rax
  unsigned int v9; // esi
  int v10; // ebx
  int v11; // r14d
  PVOID Ptr; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v16; // [rsp+60h] [rbp+8h]

  v16 = a1;
  *(_WORD *)a4 = 0;
  v7 = *(int **)(a1 + 832);
  *a6 = 0LL;
  v9 = 1;
  if ( !v7 )
    goto LABEL_16;
  v10 = *v7;
  v11 = 0;
  if ( *v7 <= 0 )
    goto LABEL_16;
  while ( !*a6 )
  {
    Ptr = DPA_GetPtr(*(HDPA *)(a1 + 832), v11);
    if ( (PathComparePaths((WCHAR *)Ptr + 260, a2) & 0xA) != 0 )
    {
      if ( (PathComparePaths(a2, (LPCWCH)Ptr) & 0xA) != 0 )
      {
        v13 = *((_QWORD *)Ptr + 130);
        *a6 = v13;
        _InterlockedIncrement((volatile signed __int32 *)(v13 + 48));
        StringCchCopyW(a4, 260LL, (char *)Ptr + 520);
        ++*((_DWORD *)Ptr + 262);
      }
      else
      {
        if ( !*(_WORD *)a4 && !GetVolumePathNameW(a2, (LPWSTR)a4, 0x104u) && ResultFromKnownLastError() < 0
          || StrCmpIW((PCWSTR)a4, (PCWSTR)Ptr + 260) )
        {
          goto LABEL_14;
        }
        v14 = *((_QWORD *)Ptr + 130);
        *a6 = v14;
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 48));
        if ( a3 == 1 )
          StringCchCopyW((char *)Ptr, 260LL, (char *)a2);
      }
      v9 = 0;
    }
LABEL_14:
    a1 = v16;
    if ( ++v11 >= v10 )
      break;
  }
  if ( !*(_WORD *)a4 )
  {
LABEL_16:
    if ( !GetVolumePathNameW(a2, (LPWSTR)a4, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v9;
}
