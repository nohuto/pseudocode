/*
 * XREFs of ??$_ForSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGAEBU_STRING@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z3_N@Z
 * Callers:
 *     ?ForTopology@CCD_STORE@@SAJAEBVCCD_SET_STRING_ID@@P6AJPEAVTOPOLOGY_SET_DESCRIPTOR@1@PEAX@Z2_N@Z
 * Callees:
 *     ??0TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??3@YAXPEAX@Z
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     __security_check_cookie
 *     _CcdOpenRegistrySubkey
 *     _CcdOpenRegistrySubkey_0
 *     _CcdWriteStrValueToRegistry
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CCD_STORE::_ForSetSubkey<CCD_STORE::TOPOLOGY_SET_DESCRIPTOR>(
        __int64 a1,
        struct _STRING *a2,
        int (__fastcall *a3)(_BYTE *, __int64),
        __int64 a4,
        char a5)
{
  NTSTATUS v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v14; // rcx
  int v15; // eax
  ULONG v16; // [rsp+30h] [rbp-91h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-89h] BYREF
  HANDLE v18; // [rsp+40h] [rbp-81h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-79h] BYREF
  UNICODE_STRING ValueName; // [rsp+58h] [rbp-69h] BYREF
  _BYTE v21[80]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-1h] BYREF
  int v23; // [rsp+C8h] [rbp+7h]

  v18 = 0LL;
  v16 = 0;
  v8 = CcdOpenRegistrySubkey(
         &v18,
         0xF003Fu,
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
         &v16);
  LODWORD(v9) = v8;
  if ( v8 < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      v8,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
      (__int64)a2,
      (__int64)a3,
      a4);
    return (unsigned int)v9;
  }
  Handle = 0LL;
  DestinationString = 0LL;
  v10 = CCD_SET_STRING_ID::_CcdCreateKeyFromSetIdStr(&DestinationString, a2);
  v9 = v10;
  if ( v10 < 0 )
  {
    goto LABEL_9;
  }
  v16 = 2;
  v9 = CcdOpenRegistrySubkey_0(
         &Handle,
         0xF003Fu,
         v18,
         &DestinationString,
         (ULONG *)((unsigned __int64)&v16 & -(__int64)(a5 != 0)));
  operator delete(DestinationString.Buffer);
  DestinationString = 0LL;
  if ( (int)v9 < 0 )
  {
    v14 = 3LL;
    goto LABEL_11;
  }
  if ( v16 == 1 )
  {
    v23 = *(_DWORD *)L"d";
    ValueName.Buffer = (wchar_t *)&v22;
    v22 = *(_QWORD *)L"SetId";
    *(_QWORD *)&ValueName.Length = 786442LL;
    v15 = CcdWriteStrValueToRegistry(Handle, &ValueName, a2);
    v9 = v15;
    if ( v15 < 0 )
    {
      ZwClose(Handle);
LABEL_9:
      v14 = 2LL;
LABEL_11:
      WdLogSingleEntry5(
        v14,
        v9,
        (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
        (__int64)a2,
        (__int64)a3,
        a4);
      goto LABEL_6;
    }
  }
  CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::TOPOLOGY_SET_DESCRIPTOR(
    (CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *)v21,
    (__int64)Handle,
    a2);
  v9 = a3(v21, a4);
  ZwClose(Handle);
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v11);
  v12[3] = v9;
  v12[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
  v12[5] = a2;
  v12[6] = a3;
  v12[7] = a4;
  CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v21);
LABEL_6:
  ZwClose(v18);
  return (unsigned int)v9;
}
