/*
 * XREFs of ??$_ForEachSetSubkey@VTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@@CCD_STORE@@CAJPEAGP6AJPEAVTOPOLOGY_SET_DESCRIPTOR@0@PEAX@Z2@Z
 * Callers:
 *     ?_ProcessConnectedSetDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVCONNECTED_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 * Callees:
 *     ??0TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@AEAA@PEAXPEBU_STRING@@@Z
 *     ??3@YAXPEAX@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 *     ?_FindTopologySetIdDescriptorCallback@CCD_RECENT_TOPOLOGY_RETRIEVER@@CAJPEAVTOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@PEAX@Z
 *     _CcdOpenRegistrySubkey
 *     _CcdRetrieveSubkeyInfoFromRegistry
 */

__int64 __fastcall CCD_STORE::_ForEachSetSubkey<CCD_STORE::TOPOLOGY_SET_DESCRIPTOR>(
        __int64 a1,
        __int64 a2,
        CCD_RECENT_TOPOLOGY_RETRIEVER *a3)
{
  NTSTATUS v4; // eax
  __int64 TopologySetIdDescriptorCallback; // rbx
  ULONG i; // edi
  int v7; // eax
  __int64 v8; // rcx
  void *v9; // r14
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  _WORD v15[2]; // [rsp+38h] [rbp-59h] BYREF
  int v16; // [rsp+3Ch] [rbp-55h]
  char *v17; // [rsp+40h] [rbp-51h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v19[112]; // [rsp+78h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+F8h] [rbp+67h] BYREF
  HANDLE KeyHandle; // [rsp+100h] [rbp+6Fh] BYREF
  void *v22; // [rsp+110h] [rbp+7Fh] BYREF

  HIDWORD(KeyHandle) = HIDWORD(a2);
  Handle = 0LL;
  LODWORD(KeyHandle) = 0;
  v4 = CcdOpenRegistrySubkey(
         &Handle,
         0x20019u,
         0LL,
         L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
         (ULONG *)&KeyHandle);
  LODWORD(TopologySetIdDescriptorCallback) = v4;
  if ( v4 < 0 )
  {
    WdLogSingleEntry4(
      2LL,
      v4,
      (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
      (__int64)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback,
      (__int64)a3);
  }
  else
  {
    for ( i = 0; ; ++i )
    {
      KeyHandle = 0LL;
      v22 = 0LL;
      v7 = CcdRetrieveSubkeyInfoFromRegistry(Handle, i, &v22);
      TopologySetIdDescriptorCallback = v7;
      if ( v7 == -2147483622 )
      {
        v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
        LODWORD(TopologySetIdDescriptorCallback) = 0;
        v11[3] = i;
        v11[5] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
        v11[4] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v11[6] = a3;
        goto LABEL_11;
      }
      if ( v7 < 0 )
      {
        break;
      }
      v9 = v22;
      v15[0] = *((_WORD *)v22 + 6);
      v15[1] = *((_WORD *)v22 + 6);
      v16 = 0;
      v17 = (char *)v22 + 16;
      if ( v15[0] != *((_DWORD *)v22 + 3) )
      {
        WdLogSingleEntry0(1LL);
      }
      *(&ObjectAttributes.Length + 1) = 0;
      memset(&ObjectAttributes.Attributes + 1, 0, 20);
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)v15;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      TopologySetIdDescriptorCallback = ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes);
      operator delete(v9);
      if ( (int)TopologySetIdDescriptorCallback < 0 )
      {
        WdLogSingleEntry5(
          3LL,
          TopologySetIdDescriptorCallback,
          i,
          (__int64)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\",
          (__int64)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback,
          (__int64)a3);
        goto LABEL_11;
      }
      CCD_STORE::TOPOLOGY_SET_DESCRIPTOR::TOPOLOGY_SET_DESCRIPTOR(
        (CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *)v19,
        (__int64)KeyHandle,
        0LL);
      TopologySetIdDescriptorCallback = (int)CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback(
                                               (struct CCD_STORE::TOPOLOGY_SET_DESCRIPTOR *)v19,
                                               a3);
      ZwClose(KeyHandle);
      if ( (int)TopologySetIdDescriptorCallback < 0 )
      {
        v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v10);
        v13[4] = i;
        v13[6] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
        v13[3] = TopologySetIdDescriptorCallback;
        v13[5] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
        v13[7] = a3;
        CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v19);
        goto LABEL_11;
      }
      CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)v19);
    }
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(v8);
    v14[4] = i;
    v14[6] = CCD_RECENT_TOPOLOGY_RETRIEVER::_FindTopologySetIdDescriptorCallback;
    v14[3] = TopologySetIdDescriptorCallback;
    v14[5] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\Configuration\\";
    v14[7] = a3;
LABEL_11:
    ZwClose(Handle);
  }
  return (unsigned int)TopologySetIdDescriptorCallback;
}
