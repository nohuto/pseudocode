/*
 * XREFs of ?ndisBuildBindings@@YAJPEBU_GUID@@AEAUBindStack@Ndis@@@Z
 * Callers:
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 * Callees:
 *     ??1NetworkInterfaceBindProperties@@QEAA@XZ
 *     ?AddStaticFilterBinding@BindStack@Ndis@@QEAAJAEBU_GUID@@K@Z
 *     ?AddStaticProtocolBinding@BindStack@Ndis@@QEAAJPEB_W@Z
 *     __security_check_cookie
 *     ndisBuildMonitoringLwfBindings
 *     ndisIntersectAtoms
 *     ndisIsLwfBindable
 *     ndisIsLwfBindingEnabled_0
 *     ndisIsProtocolBindingEnabled
 *     ndisReadNicBindProperties
 */

__int64 __fastcall ndisBuildBindings(struct _GUID *a1, struct Ndis::BindStack *a2)
{
  unsigned int NicBindProperties; // ebx
  _QWORD *v5; // r15
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r14
  unsigned int IsProtocolBindingEnabled; // edi
  int v11; // r13d
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rax
  struct _GUID *v16; // r14
  unsigned int v17; // r9d
  bool v18; // [rsp+20h] [rbp-49h] BYREF
  __int64 v19; // [rsp+28h] [rbp-41h]
  unsigned int v20[4]; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v21[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h]
  _DWORD v23[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v24; // [rsp+58h] [rbp-11h]
  int v25; // [rsp+60h] [rbp-9h]
  int v26; // [rsp+64h] [rbp-5h]
  __int64 v27; // [rsp+68h] [rbp-1h]
  int v28; // [rsp+70h] [rbp+7h]

  v21[0] = 0;
  v21[1] = 0;
  v22 = 0LL;
  v23[0] = 0;
  v23[1] = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0LL;
  v28 = 0;
  NicBindProperties = ndisReadNicBindProperties((__int128 *)a1, (__int64)v20);
  if ( NicBindProperties )
  {
    goto LABEL_2;
  }
  v5 = qword_1C00F5730;
  v6 = 0LL;
  v7 = 0LL;
  v8 = *((unsigned int *)qword_1C00F5730 + 7);
  while ( v6 != v8 )
  {
    if ( v6 >= *((unsigned int *)v5 + 7) )
    {
LABEL_24:
      __fastfail(5u);
    }
    v9 = v7 + v5[4];
    if ( ndisIntersectAtoms((__int64)v21, v9 + 24) )
    {
      if ( !ndisIntersectAtoms((__int64)v23, v9 + 24) && !ndisIntersectAtoms((__int64)v21, v9 + 40) )
      {
        v18 = 0;
        IsProtocolBindingEnabled = ndisIsProtocolBindingEnabled(v20, v9, &v18);
        if ( IsProtocolBindingEnabled
          || v18
          && (IsProtocolBindingEnabled = Ndis::BindStack::AddStaticProtocolBinding(
                                           a2,
                                           *(const wchar_t **)(*(_QWORD *)(v9 + 16) + 8LL))) != 0 )
        {
LABEL_13:
          NetworkInterfaceBindProperties::~NetworkInterfaceBindProperties((NetworkInterfaceBindProperties *)v20);
          return IsProtocolBindingEnabled;
        }
      }
    }
    ++v6;
    v7 += 64LL;
  }
  v11 = 1;
  NicBindProperties = ndisBuildMonitoringLwfBindings(v20, a2, 0LL, 0);
  if ( NicBindProperties )
  {
LABEL_2:
    NetworkInterfaceBindProperties::~NetworkInterfaceBindProperties((NetworkInterfaceBindProperties *)v20);
    return NicBindProperties;
  }
  else
  {
    v12 = qword_1C00F5730;
    v13 = 0LL;
    v14 = 0LL;
    v15 = *((unsigned int *)qword_1C00F5730 + 11);
    v19 = v15;
    while ( v13 != v15 )
    {
      if ( v13 >= *((unsigned int *)v12 + 11) )
      {
        goto LABEL_24;
      }
      v16 = (struct _GUID *)(v14 + v12[6]);
      if ( ndisIsLwfBindable((__int64)v20, (__int64)v16) )
      {
        v18 = 0;
        IsProtocolBindingEnabled = ndisIsLwfBindingEnabled_0(v20, (__int64)v16, &v18);
        if ( IsProtocolBindingEnabled )
        {
          goto LABEL_13;
        }
        if ( v18 )
        {
          IsProtocolBindingEnabled = Ndis::BindStack::AddStaticFilterBinding(a2, v16, 0);
          if ( IsProtocolBindingEnabled )
          {
            goto LABEL_13;
          }
          v17 = v11++;
          IsProtocolBindingEnabled = ndisBuildMonitoringLwfBindings(v20, a2, v16, v17);
          if ( IsProtocolBindingEnabled )
          {
            goto LABEL_13;
          }
        }
      }
      v15 = v19;
      ++v13;
      v14 += 64LL;
    }
    NetworkInterfaceBindProperties::~NetworkInterfaceBindProperties((NetworkInterfaceBindProperties *)v20);
    return 0LL;
  }
}
