/*
 * XREFs of IpsecPktMonClientComponentRegisterEx @ 0x1C01A9DB4
 * Callers:
 *     IpsecPktMonRegister @ 0x1C01AA4F0 (IpsecPktMonRegister.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpsecPktMonClientComponentRegisterEx(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int128 v9; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (_QWORD)xmmword_1C02218A0 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    if ( qword_1C021D728 )
    {
      v5 = -1073741816;
    }
    else
    {
      dword_1C021D720 = 0;
      qword_1C021D718 = (__int64)&qword_1C021D710;
      qword_1C021D710 = (__int64)&qword_1C021D710;
      *(_QWORD *)&v8 = a2;
      LOWORD(v7) = 48;
      *((_QWORD *)&v7 + 1) = &PktMon_Ipsec_Com;
      *((_QWORD *)&v8 + 1) = a3;
      *(_QWORD *)&v9 = 0x30000000DLL;
      DWORD2(v9) = 4;
      if ( ExAcquireRundownProtectionCacheAware(qword_1C0221878) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64 *))(*((_QWORD *)&xmmword_1C02218A0 + 1) + 8LL))(
               xmmword_1C02218A0,
               &v7,
               &qword_1C021D728);
        if ( !v5 )
        {
          dword_1C021D734 = 3;
          if ( *(__int64 **)(IpsecPktMonCompList + 8) != &IpsecPktMonCompList )
            __fastfail(3u);
          ++IpsecPktMonCompCount;
          PktMon_Ipsec_Com = IpsecPktMonCompList;
          qword_1C021D708 = (__int64)&IpsecPktMonCompList;
          *(_QWORD *)(IpsecPktMonCompList + 8) = &PktMon_Ipsec_Com;
          IpsecPktMonCompList = (__int64)&PktMon_Ipsec_Com;
        }
        ExReleaseRundownProtectionCacheAware(qword_1C0221878);
      }
      else
      {
        v5 = -1073741738;
      }
    }
    KeReleaseMutex(&IpsecPktMonCompMutex, 0);
  }
  else
  {
    return (unsigned int)-1073741661;
  }
  return v5;
}
