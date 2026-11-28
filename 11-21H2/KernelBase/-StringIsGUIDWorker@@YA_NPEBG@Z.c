/*
 * XREFs of ?StringIsGUIDWorker@@YA_NPEBG@Z @ 0x1800AE1FC
 * Callers:
 *     ?PathIsVolumeGUIDWorker@@YA_NPEBG@Z @ 0x18003BE34 (-PathIsVolumeGUIDWorker@@YA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

char __fastcall StringIsGUIDWorker(char *a1)
{
  _WORD *v1; // rdx
  unsigned int v2; // r8d
  signed __int64 v3; // r9
  __int16 v4; // cx
  _OWORD v6[4]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  wchar_t v9; // [rsp+4Ch] [rbp-1Ch]

  v1 = v6;
  v2 = 0;
  v6[0] = *(_OWORD *)L"{00000000-0000-0000-0000-000000000000}";
  v8 = *(_DWORD *)L"0}";
  v6[2] = *(_OWORD *)L"000-0000-000000000000}";
  v6[1] = *(_OWORD *)L"0-0000-0000-0000-000000000000}";
  v9 = a00000000000000[38];
  v7 = *(_QWORD *)L"00000}";
  v3 = a1 - (char *)v6;
  v6[3] = *(_OWORD *)L"-000000000000}";
  while ( 1 )
  {
    v4 = *(_WORD *)((char *)v1 + v3);
    if ( v4 != *v1
      && (*v1 != 48
       || (unsigned __int16)(v4 - 48) > 9u && (unsigned __int16)(v4 - 65) > 5u && (unsigned __int16)(v4 - 97) > 5u) )
    {
      break;
    }
    ++v2;
    ++v1;
    if ( v2 >= 0x26 )
      return 1;
  }
  return 0;
}
