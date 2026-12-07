/*
 * XREFs of CrmStateMonitorNetworkUpdateState
 * Callers:
 *     CrmStateMonitorNetworkInterfaceCallback
 *     CrmStateMonitorNetworkStart
 * Callees:
 *     CrmStateMonitorStateSet
 */

__int64 __fastcall CrmStateMonitorNetworkUpdateState(_RTL_SRWLOCK *a1)
{
  NTSTATUS UnicastIpAddressTable; // eax
  unsigned int v3; // ebx
  bool v4; // cc
  ULONG v5; // ecx
  int v6; // r9d
  __int64 v7; // rbx
  __int64 i; // r8
  int v10; // [rsp+48h] [rbp+28h] BYREF
  PMIB_UNICASTIPADDRESS_TABLE Table; // [rsp+50h] [rbp+30h] BYREF
  PMIB_IPINTERFACE_TABLE v12; // [rsp+58h] [rbp+38h] BYREF

  v10 = 0;
  Table = 0LL;
  v12 = 0LL;
  UnicastIpAddressTable = GetUnicastIpAddressTable(0, &Table);
  v3 = UnicastIpAddressTable;
  v4 = UnicastIpAddressTable <= 0;
  if ( UnicastIpAddressTable
    || (UnicastIpAddressTable = GetIpInterfaceTable(0, &v12),
        v3 = UnicastIpAddressTable,
        v4 = UnicastIpAddressTable <= 0,
        UnicastIpAddressTable) )
  {
    if ( !v4 )
    {
      v3 = (unsigned __int16)UnicastIpAddressTable | 0xC0070000;
    }
  }
  else
  {
    v5 = 0;
    if ( v12->NumEntries )
    {
      v6 = v10;
      do
      {
        v7 = v5;
        if ( v12->Table[v7].Connected )
        {
          for ( i = 0LL; (unsigned int)i < Table->NumEntries; i = (unsigned int)(i + 1) )
          {
            if ( v12->Table[v7].InterfaceLuid.Value == Table->Table[i].InterfaceLuid.Value
              && Table->Table[i].DadState == NldsPreferred )
            {
              v6 = 1;
              v10 = 1;
              break;
            }
          }
          if ( v6 )
          {
            break;
          }
        }
        ++v5;
      }
      while ( v5 < v12->NumEntries );
    }
    CrmStateMonitorStateSet(a1, &v10, 4uLL, 0);
    v3 = 0;
  }
  if ( Table )
  {
    FreeMibTable(Table);
  }
  if ( v12 )
  {
    FreeMibTable(v12);
  }
  return v3;
}
