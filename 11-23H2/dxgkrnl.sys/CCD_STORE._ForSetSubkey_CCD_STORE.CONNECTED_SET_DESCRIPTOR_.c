/*
 * XREFs of ??$_ForSetSubkey@VCONNECTED_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 * Callers:
 *     ?ForConnectedSet@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVCONNECTED_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 * Callees:
 *     ??0CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??1CONNECTED_SET_DESCRIPTOR@CCD_STORE@@AEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 *     __security_check_cookie
 *     _CcdOpenRegistrySubkey
 *     _CcdOpenRegistrySubkey_0
 *     _CcdWriteStrValueToRegistry
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CCD_STORE::_ForSetSubkey<CCD_STORE::CONNECTED_SET_DESCRIPTOR>(
        __int64 a1,
        struct _STRING *a2,
        int (__fastcall *a3)(_BYTE *, __int64),
        __int64 a4)
{
  NTSTATUS v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  __int64 v13; // rcx
  int v14; // eax
  ULONG v15; // [rsp+30h] [rbp-B1h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-A9h] BYREF
  HANDLE v17; // [rsp+40h] [rbp-A1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-99h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-89h] BYREF
  _BYTE v20[112]; // [rsp+70h] [rbp-71h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-1h] BYREF
  int v22; // [rsp+E8h] [rbp+7h]

  v17 = 0LL;
  v15 = 0;
  v7 = CcdOpenRegistrySubkey(
         &v17,
         0xF003Fu,
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
         &v15);
  LODWORD(v8) = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v7,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
      (__int64)a2,
      (__int64)a3,
      a4);
    return (unsigned int)v8;
  }
  Handle = 0LL;
  DestinationString = 0LL;
  v9 = CCD_SET_STRING_ID::_CcdCreateKeyFromSetIdStr(&DestinationString, a2);
  v8 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_9;
  }
  v15 = 2;
  v8 = CcdOpenRegistrySubkey_0(&Handle, 0xF003Fu, v17, &DestinationString, &v15);
  operator delete(DestinationString.Buffer);
  DestinationString = 0LL;
  if ( (int)v8 < 0 )
  {
    v13 = 3LL;
    goto LABEL_11;
  }
  if ( v15 == 1 )
  {
    v22 = *(_DWORD *)L"d";
    ValueName.Buffer = (wchar_t *)&v21;
    v21 = *(_QWORD *)L"SetId";
    *(_QWORD *)&ValueName.Length = 786442LL;
    v14 = CcdWriteStrValueToRegistry(Handle, &ValueName, a2);
    v8 = v14;
    if ( v14 < 0 )
    {
      ZwClose(Handle);
LABEL_9:
      v13 = 2LL;
LABEL_11:
      WdLogSingleEntry5(
        v13,
        v8,
        (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\",
        (__int64)a2,
        (__int64)a3,
        a4);
      goto LABEL_6;
    }
  }
  CCD_STORE::CONNECTED_SET_DESCRIPTOR::CONNECTED_SET_DESCRIPTOR(
    (CCD_STORE::CONNECTED_SET_DESCRIPTOR *)v20,
    (__int64)Handle,
    a2);
  v8 = a3(v20, a4);
  ZwClose(Handle);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
  v11[3] = v8;
  v11[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Connectivity\\";
  v11[5] = a2;
  v11[6] = a3;
  v11[7] = a4;
  CCD_STORE::CONNECTED_SET_DESCRIPTOR::~CONNECTED_SET_DESCRIPTOR((CCD_STORE::CONNECTED_SET_DESCRIPTOR *)v20);
LABEL_6:
  ZwClose(v17);
  return (unsigned int)v8;
}
