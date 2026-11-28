/*
 * XREFs of Ipv4pRegSyncInterfaceSubnetMaskChangeHandler @ 0x1C01ADA20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 */

__int64 __fastcall Ipv4pRegSyncInterfaceSubnetMaskChangeHandler(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  const WCHAR *v4; // rcx
  unsigned int v5; // esi
  __int64 v6; // rbp
  unsigned int *v7; // rdi
  NTSTATUS v8; // eax
  unsigned __int8 v9; // dl
  unsigned __int32 v10; // r8d
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx
  struct in_addr Addr; // [rsp+50h] [rbp+18h] BYREF
  LPCWSTR Terminator; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  Terminator = 0LL;
  if ( a3 )
  {
    v4 = (const WCHAR *)(a3 + 12);
    v5 = 0;
    v6 = *(_QWORD *)(*(_QWORD *)a2 + 16LL);
    v7 = (unsigned int *)(*(_QWORD *)a2 + 28LL);
    while ( *v4 )
    {
      if ( v5 >= *v7 )
      {
        v3 = -1073741811;
        goto LABEL_17;
      }
      Addr = 0;
      v8 = RtlIpv4StringToAddressW(v4, 1u, &Terminator, &Addr);
      if ( v8 < 0 )
      {
        v3 = v8;
        goto LABEL_17;
      }
      v9 = 0;
      v10 = _byteswap_ulong(Addr.S_un.S_addr);
      do
      {
        if ( !_bittest((const int *)&v10, (unsigned __int8)(31 - v9)) )
          break;
        ++v9;
      }
      while ( v9 < 0x20u );
      *(_BYTE *)(28LL * v5 + v6 + 16) = v9;
      if ( *Terminator )
        goto LABEL_16;
      ++v5;
      v4 = Terminator + 1;
    }
    if ( v5 < *v7 )
    {
LABEL_16:
      v3 = -1073741823;
      goto LABEL_17;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v12 = 13;
      goto LABEL_21;
    }
  }
  else
  {
LABEL_17:
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      v12 = 14;
LABEL_21:
      WPP_SF_D(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_fe964fbfabc0365bf06fdb8430c99319_Traceguids, v3);
    }
  }
  return v3;
}
