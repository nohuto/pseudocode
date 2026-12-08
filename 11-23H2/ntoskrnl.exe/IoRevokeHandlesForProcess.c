/*
 * XREFs of IoRevokeHandlesForProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     ExEnumHandleTable
 *     IopGetDevicePDO
 *     memset
 *     ObDereferenceProcessHandleTable
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByNameEx
 *     ObReferenceProcessHandleTable
 *     PnpDisableUserModeNotifications
 *     PsGetCurrentSilo
 *     PsIsProcessAppContainer
 */

__int64 __fastcall IoRevokeHandlesForProcess(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  unsigned int *v5; // rsi
  unsigned int v6; // edi
  struct _LIST_ENTRY *DevicePDO; // rax
  struct _LIST_ENTRY *v8; // rsi
  PVOID Object[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+58h] [rbp-A8h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+6Ch] [rbp-94h]
  __int128 v15; // [rsp+70h] [rbp-90h]
  _OWORD v16[14]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v17; // [rsp+190h] [rbp+90h] BYREF

  v14 = 0;
  v10[1] = 0;
  if ( !PsIsProcessAppContainer((__int64)a2) )
  {
    return 0LL;
  }
  v5 = (unsigned int *)ObReferenceProcessHandleTable(a2);
  if ( !v5 )
  {
    return 3221225485LL;
  }
  memset(v16, 0, sizeof(v16));
  v11 = 0LL;
  v10[0] = 48;
  memset(&v16[10], 0, 32);
  v13 = 576;
  v12 = a1;
  LOWORD(v16[10]) = 40;
  v15 = 0LL;
  LODWORD(v16[0]) = 14680072;
  LODWORD(v16[2]) = 1;
  *(_QWORD *)&v16[12] = 1LL;
  *(_QWORD *)&v16[12] = PsGetCurrentSilo();
  v6 = ObOpenObjectByNameEx(
         (__int64)v10,
         (POBJECT_TYPE)IoFileObjectType,
         0,
         0LL,
         0,
         (__int64)v16,
         *(PESILO *)&v16[12],
         &v17);
  if ( LODWORD(v16[2]) == -1096154543 )
  {
    v6 = v16[1];
    if ( SLODWORD(v16[1]) >= 0 )
    {
      Object[0] = *((PVOID *)&v16[2] + 1);
      Object[1] = a2;
      ExEnumHandleTable(
        v5,
        (__int64 (__fastcall *)(unsigned int *, __int64 *, __int64, __int64))IopCheckHandleForRevocation,
        (__int64)Object,
        0LL);
      DevicePDO = (struct _LIST_ENTRY *)IopGetDevicePDO((__int64)Object[0]);
      v8 = DevicePDO;
      if ( DevicePDO )
      {
        PnpDisableUserModeNotifications(DevicePDO, (__int64)a2);
        ObfDereferenceObjectWithTag(v8, 'tlfD');
      }
      ObfDereferenceObjectWithTag(Object[0], 'tlfD');
    }
  }
  ObDereferenceProcessHandleTable(a2);
  return v6;
}
