/*
 * XREFs of RssRundown @ 0x1C02750C8
 * Callers:
 *     TcpipEtwCallback @ 0x1C00CA27C (TcpipEtwCallback.c)
 * Callees:
 *     RssUnlockBindingList @ 0x1C009EA7C (RssUnlockBindingList.c)
 *     RssLockBindingList @ 0x1C009EAA4 (RssLockBindingList.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C01772C0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqhxxqqbr7_EtwWriteTransfer @ 0x1C01C8F98 (McTemplateK0qqqhxxqqbr7_EtwWriteTransfer.c)
 */

int RssRundown()
{
  _UNKNOWN **v0; // rax
  PVOID *i; // rbx
  PVOID *v2; // rsi
  unsigned int v3; // edi
  unsigned int v4; // r9d
  _QWORD *v5; // rax
  __int64 *v6; // rbx
  __int64 *v7; // rdi
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // bp
  int v11; // ecx
  int v12; // edx
  unsigned int v13; // r9d
  int v15; // [rsp+20h] [rbp-68h]
  char v16; // [rsp+28h] [rbp-60h]
  int v17; // [rsp+30h] [rbp-58h]
  int v18; // [rsp+38h] [rbp-50h]
  int v19; // [rsp+40h] [rbp-48h]
  __int64 v20; // [rsp+58h] [rbp-30h]
  GUID v21; // [rsp+60h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h] BYREF

  v0 = &retaddr;
  if ( RssStartedModules == 31 )
  {
    RssLockBindingList();
    i = (PVOID *)RssBindingList;
    while ( i != &RssBindingList )
    {
      v2 = i;
      v3 = 0;
      for ( i = (PVOID *)*i; v3 < *((_DWORD *)v2 + 12); ++v3 )
      {
        if ( dword_1C021A774 == 1 )
        {
          v21 = 0LL;
          if ( (byte_1C0221747 & 1) != 0 )
          {
            v4 = *((_DWORD *)v2 + 13);
            *(_QWORD *)&v21.Data1 = &RssStartedModules;
            v5 = v2[7];
            *(_QWORD *)v21.Data4 = v4;
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_BINDING_RUNDOWN,
              &v21,
              v4,
              *(_DWORD *)(v5[2 * v3 + 1] + 104LL),
              v5[2 * v3]);
          }
        }
      }
    }
    v6 = (__int64 *)RssAdapterList;
    while ( v6 != &RssAdapterList )
    {
      v7 = v6;
      v6 = (__int64 *)*v6;
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 2);
      v9 = *((_DWORD *)v7 + 32);
      v10 = v8;
      if ( (v9 & 2) != 0 )
        LOBYTE(v11) = -22;
      else
        v11 = ((unsigned __int8)v9 >> 2) & 1 | 0x3E8;
      if ( dword_1C021A774 == 1 )
      {
        v21 = 0LL;
        if ( (byte_1C0221747 & 1) != 0 )
        {
          v12 = *((unsigned __int16 *)v7 + 36);
          v13 = *((_DWORD *)v7 + 26);
          *(_QWORD *)&v21.Data1 = (char *)&RssStartedModules + 1;
          v20 = v7[8];
          v16 = *((_DWORD *)v7 + 35);
          v15 = *((_DWORD *)v7 + 30);
          *(_QWORD *)v21.Data4 = v13;
          McTemplateK0qqqhxxqqbr7_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)(4 * v12),
            &v21,
            v13,
            v15,
            v16,
            v17,
            v18,
            v19,
            v11,
            4 * v12,
            v20);
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v7 + 2, v10);
    }
    LODWORD(v0) = RssUnlockBindingList();
  }
  return (int)v0;
}
