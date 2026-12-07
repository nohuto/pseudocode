/*
 * XREFs of CmpRmUnDoPhase
 * Callers:
 *     CmpStartRMLog
 * Callees:
 *     __security_check_cookie
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpTransMgrCommit
 *     CmpTransMgrFreeVolatileData
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenTransaction
 */

char *__fastcall CmpRmUnDoPhase(__int64 a1)
{
  char *result; // rax
  __int64 v3; // r8
  char *v4; // rbx
  __int64 v5; // rcx
  int v6; // edx
  __int64 v7; // rcx
  char **v8; // rax
  __int64 v9; // [rsp+28h] [rbp-39h]
  char v10[4]; // [rsp+38h] [rbp-29h] BYREF
  _DWORD v11[3]; // [rsp+3Ch] [rbp-25h] BYREF
  _QWORD *v12; // [rsp+48h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-11h] BYREF
  _OWORD v14[3]; // [rsp+80h] [rbp+1Fh] BYREF

  memset(v11, 0, sizeof(v11));
  memset(&ObjectAttributes, 0, 44);
  v10[0] = 0;
  memset(v14, 0, sizeof(v14));
LABEL_2:
  v12 = 0LL;
  while ( 1 )
  {
    result = CmListGetNextElement((_QWORD **)(a1 + 16), &v12, 0);
    v4 = result;
    if ( !result )
    {
      return result;
    }
    if ( (*((_DWORD *)result + 12) & 2) != 0 )
    {
      CmpTransMgrRollback((__int64)result, v11);
      CmpAttachToRegistryProcess((__int64)v14);
      v6 = 8;
LABEL_12:
      CmpTransMgrFreeVolatileData((ULONG_PTR)v4, v6);
      CmpDetachFromRegistryProcess((__int64 *)v14);
      v7 = *(_QWORD *)v4;
      if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 || (v8 = (char **)*((_QWORD *)v4 + 1), *v8 != v4) )
      {
        __fastfail(3u);
      }
      *v8 = (char *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      ExFreePoolWithTag(v4, 'rTMC');
      goto LABEL_2;
    }
    ObjectAttributes.RootDirectory = (HANDLE)((__int64)ObjectAttributes.RootDirectory & v3);
    ObjectAttributes.ObjectName = (PUNICODE_STRING)((__int64)ObjectAttributes.ObjectName & v3);
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenTransaction((PHANDLE)&v11[1], 0x1F003Fu, &ObjectAttributes, (LPGUID)(result + 88), (HANDLE)(v3 & v9)) < 0 )
    {
      if ( (int)CmpTransMgrPrepare(a1, (__int64)v4, v11, v10) < 0 || (int)CmpTransMgrCommit(v5, (__int64)v4, v11) < 0 )
      {
        *((_DWORD *)v4 + 12) |= 2u;
        goto LABEL_2;
      }
      CmpAttachToRegistryProcess((__int64)v14);
      v6 = 4;
      goto LABEL_12;
    }
    ZwClose(*(HANDLE *)&v11[1]);
  }
}
