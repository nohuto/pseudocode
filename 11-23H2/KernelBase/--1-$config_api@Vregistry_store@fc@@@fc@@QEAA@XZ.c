/*
 * XREFs of ??1?$config_api@Vregistry_store@fc@@@fc@@QEAA@XZ @ 0x1800E33A4
 * Callers:
 *     ??$InitGlobalWithStorage@V?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@4@@Z @ 0x1800E0764 (--$InitGlobalWithStorage@V-$config_api@Vregistry_store@fc@@@fc@@AEAVregistry_store@2@@details@wi.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x1800E3BA8 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ??_Gprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x1800E3BCC (--_Gprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 *     ?clear_subscription@?$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ @ 0x1800E62A8 (-clear_subscription@-$config_api@Vregistry_store@fc@@@fc@@AEAAXXZ.c)
 */

void __fastcall fc::config_api<fc::registry_store>::~config_api<fc::registry_store>(_QWORD *a1)
{
  void *v2; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int64 *v4; // rsi
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  void *v7; // rbx
  HANDLE v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // rbx
  void *v11; // rbx
  HANDLE v12; // rax

  fc::config_api<fc::registry_store>::clear_subscription();
  v2 = (void *)a1[12];
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v2);
    a1[12] = 0LL;
  }
  a1[13] = 0LL;
  v4 = a1 + 8;
  a1[14] = 0LL;
  if ( a1[6] )
  {
    v5 = 0LL;
    if ( *v4 )
    {
      v6 = 0LL;
      do
      {
        fc::config_api<fc::registry_store>::process_marker::`scalar deleting destructor'(v6 + a1[6]);
        ++v5;
        v6 += 16LL;
      }
      while ( v5 < *v4 );
    }
    v7 = (void *)a1[6];
    v8 = GetProcessHeap();
    RtlFreeHeap(v8, 0, v7);
    a1[6] = 0LL;
  }
  a1[7] = 0LL;
  *v4 = 0LL;
  fc::vector_nothrow<fc::change_sequence>::clear((__int64)(a1 + 3));
  if ( *a1 )
  {
    v9 = 0LL;
    if ( a1[2] )
    {
      v10 = 0LL;
      do
      {
        fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'(v10 + *a1);
        ++v9;
        v10 += 16LL;
      }
      while ( v9 < a1[2] );
    }
    v11 = (void *)*a1;
    v12 = GetProcessHeap();
    RtlFreeHeap(v12, 0, v11);
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
}
