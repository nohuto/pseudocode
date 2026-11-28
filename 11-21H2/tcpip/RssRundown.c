/*
 * XREFs of RssRundown @ 0x1C026BD58
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00BE4F0 (McGenControlCallbackV2.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0169398 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qqqhxxqqbr7_EtwWriteTransfer @ 0x1C01C0B84 (McTemplateK0qqqhxxqqbr7_EtwWriteTransfer.c)
 */

void RssRundown()
{
  PVOID *i; // rbx
  PVOID *v1; // rsi
  unsigned int v2; // edi
  unsigned int v3; // r9d
  _QWORD *v4; // rax
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rsi
  KIRQL v8; // al
  int v9; // ecx
  KIRQL v10; // r14
  int v11; // r8d
  char *v12; // rcx
  __int64 v13; // rdx
  char v14; // al
  int v15; // ecx
  __int64 v16; // rdx
  unsigned int v17; // r9d
  char v18; // [rsp+20h] [rbp-78h]
  char v19; // [rsp+30h] [rbp-68h]
  char v20; // [rsp+40h] [rbp-58h]
  GUID v21; // [rsp+60h] [rbp-38h] BYREF

  if ( RssStartedModules == 31 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    i = (PVOID *)RssBindingList;
    while ( i != &RssBindingList )
    {
      v1 = i;
      v2 = 0;
      for ( i = (PVOID *)*i; v2 < *((_DWORD *)v1 + 12); ++v2 )
      {
        if ( dword_1C02117B4 == 1 )
        {
          v21 = 0LL;
          if ( (byte_1C0219087 & 1) != 0 )
          {
            v3 = *((_DWORD *)v1 + 13);
            *(_QWORD *)&v21.Data1 = RssGroupStartingIndex;
            v4 = v1[7];
            *(_QWORD *)v21.Data4 = v3;
            McTemplateK0qqq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &RSS_BINDING_RUNDOWN,
              &v21,
              v3,
              *(_DWORD *)(v4[2 * v2 + 1] + 124LL),
              v4[2 * v2]);
          }
        }
      }
    }
    v5 = (__int64 *)RssAdapterList;
    while ( v5 != &RssAdapterList )
    {
      v6 = v5;
      v7 = 0LL;
      v5 = (__int64 *)*v5;
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6 + 2);
      v9 = *((_DWORD *)v6 + 37);
      v10 = v8;
      if ( (v9 & 2) != 0 )
        LOBYTE(v11) = -22;
      else
        v11 = ((unsigned __int8)v9 >> 2) & 1 | 0x3E8;
      if ( *((_BYTE *)v6 + 162) )
      {
        v12 = (char *)(v6 + 3);
        v13 = *((unsigned __int8 *)v6 + 162);
        do
        {
          v14 = *v12++;
          v7 |= 1LL << v14;
          --v13;
        }
        while ( v13 );
      }
      if ( dword_1C02117B4 == 1 )
      {
        v21 = 0LL;
        if ( (byte_1C0219087 & 1) != 0 )
        {
          v15 = *((unsigned __int16 *)v6 + 60);
          v16 = *((unsigned __int8 *)v6 + 161);
          v17 = *((_DWORD *)v6 + 31);
          *(_QWORD *)&v21.Data1 = &unk_1C0214664;
          v20 = v6[13];
          v19 = *((_WORD *)v6 + 79);
          v18 = *((_DWORD *)v6 + 35);
          *(_QWORD *)v21.Data4 = v17;
          McTemplateK0qqqhxxqqbr7_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v16,
            &v21,
            v17,
            v18,
            v16,
            v19,
            v7,
            v20,
            v11,
            v15,
            (__int64)(v6 + 21));
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)v6 + 2, v10);
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
  }
}
