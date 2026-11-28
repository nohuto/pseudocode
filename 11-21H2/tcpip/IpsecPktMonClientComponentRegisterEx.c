/*
 * XREFs of IpsecPktMonClientComponentRegisterEx @ 0x1C019C734
 * Callers:
 *     IpsecPktMonRegister @ 0x1C019CE90 (IpsecPktMonRegister.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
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
  if ( (_QWORD)xmmword_1C0219188 )
  {
    KeWaitForSingleObject(&IpsecPktMonCompMutex, Executive, 0, 0, 0LL);
    if ( *((_QWORD *)&xmmword_1C0214FC0 + 1) )
    {
      v5 = -1073741816;
    }
    else
    {
      LODWORD(xmmword_1C0214FC0) = 0;
      *((_QWORD *)&xmmword_1C0214FB0 + 1) = &xmmword_1C0214FB0;
      *(_QWORD *)&xmmword_1C0214FB0 = &xmmword_1C0214FB0;
      *(_QWORD *)&v8 = a2;
      LOWORD(v7) = 48;
      *((_QWORD *)&v7 + 1) = &PktMon_Ipsec_Com;
      *((_QWORD *)&v8 + 1) = a3;
      *(_QWORD *)&v9 = 0x30000000DLL;
      DWORD2(v9) = 4;
      if ( ExAcquireRundownProtectionCacheAware(qword_1C0219168) )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, char *))(*((_QWORD *)&xmmword_1C0219188 + 1) + 8LL))(
               xmmword_1C0219188,
               &v7,
               (char *)&xmmword_1C0214FC0 + 8);
        if ( !v5 )
        {
          LODWORD(qword_1C0214FD0) = 3;
          if ( *(__int64 **)(IpsecPktMonCompList + 8) != &IpsecPktMonCompList )
            __fastfail(3u);
          ++IpsecPktMonCompCount;
          *(_QWORD *)&PktMon_Ipsec_Com = IpsecPktMonCompList;
          *((_QWORD *)&PktMon_Ipsec_Com + 1) = &IpsecPktMonCompList;
          *(_QWORD *)(IpsecPktMonCompList + 8) = &PktMon_Ipsec_Com;
          IpsecPktMonCompList = (__int64)&PktMon_Ipsec_Com;
        }
        ExReleaseRundownProtectionCacheAware(qword_1C0219168);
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
