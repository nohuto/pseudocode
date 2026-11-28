/*
 * XREFs of ?_StateFromFreeSpace@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@_K0@Z @ 0x1800DA930
 * Callers:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x1800DA85C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1800DAA68 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_StateFromFreeSpace(_DWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  const unsigned __int16 *v3; // rbx
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rbp
  unsigned int v8; // esi
  unsigned __int64 v9; // rcx
  BOOL v10; // eax
  bool v11; // zf
  unsigned __int64 v13; // rax
  unsigned int v14; // eax
  BOOL v15; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v16; // [rsp+34h] [rbp-24h] BYREF

  v3 = (const unsigned __int16 *)&unk_18067EEA0;
  v4 = a2 >> 20;
  v5 = a3 >> 20;
  a1[12] = a3 >> 20;
  v8 = 10;
  while ( 1 )
  {
    v9 = *((unsigned int *)v3 + 2);
    v10 = v5 < v9;
    v11 = a1[10] == 0;
    v15 = v10;
    if ( !v11 )
      break;
    if ( (v3[6] & 2) == 0 || v4 >> 3 <= v9 )
      goto LABEL_7;
    v13 = *((unsigned int *)v3 + 1);
    if ( *(_DWORD *)v3 == a1[8] )
    {
      if ( v5 < v13 )
        goto LABEL_7;
      v9 = (unsigned int)(v9 + 3);
    }
    else if ( v5 < v13 )
    {
      goto LABEL_7;
    }
    if ( v5 <= v9 && (*(_DWORD *)v3 != 4 || a2 >= 0x8CA00000) )
      goto LABEL_13;
LABEL_7:
    v3 += 18;
    if ( v3 == L"AllowStorageSenseGlobal" )
      goto LABEL_8;
  }
  if ( (v3[6] & 1) == 0 )
    goto LABEL_7;
  if ( *(_DWORD *)v3 == 5 )
  {
    GetStorageDeviceLowDiskState2(0LL, 0LL, 0LL, &v15, 0LL, 0LL);
    v10 = v15;
  }
  if ( !v10 || (unsigned int)(*(_DWORD *)v3 - 5) <= 4 && !(unsigned int)CLowDiskSpaceUI::_CanShowStorageSenseToast(a1) )
    goto LABEL_7;
LABEL_13:
  a1[11] = 0;
  v8 = *(_DWORD *)v3;
LABEL_8:
  v16 = 0;
  if ( a1[10] )
  {
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DiskSpaceChecking",
           L"TestLowStorageStateOnSystemVolume",
           &v16) >= 0 )
    {
      v14 = v16;
      if ( v16 )
      {
        a1[11] = 1;
        return v14;
      }
    }
  }
  return v8;
}
