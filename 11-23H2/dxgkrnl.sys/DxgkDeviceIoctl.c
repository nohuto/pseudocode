/*
 * XREFs of DxgkDeviceIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ?CheckTokenForVMGroupMembership@@YAJXZ
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?CreateHandle@DxgkCompositionObject@@QEBAJK_NDPEAPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 *     ?InitializeVmwpProcess@DXGPROCESSVMWP@@QEAAJPEAXPEAVDXGPROCESS@@PEAU_EPROCESS@@2EPEAVDXGVIRTUALMACHINE@@@Z
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?SetVmGuid@DXGVIRTUALMACHINE@@QEAAXPEBU_GUID@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DxgkDeviceIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG LowPart; // ecx
  ULONG Length; // r12d
  ULONG Options; // r14d
  int v7; // edi
  DXGVIRTUALMACHINE **v8; // rsi
  DxgkCompositionObject *v9; // r15
  struct _GUID *v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  DXGVIRTUALMACHINE ***Current; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  const wchar_t *v20; // rax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r8
  NTSTATUS Handle; // eax
  void **v33; // rdx
  DXGVIRTUALMACHINE *Parameters; // [rsp+68h] [rbp-70h] BYREF
  void *v36[3]; // [rsp+70h] [rbp-68h] BYREF
  struct _GUID v37; // [rsp+88h] [rbp-50h] BYREF
  unsigned int v38; // [rsp+F0h] [rbp+18h]
  PVOID Address; // [rsp+F8h] [rbp+20h]

  v38 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Address = a2->UserBuffer;
  v36[1] = Address;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Parameters = (DXGVIRTUALMACHINE *)CurrentStackLocation->Parameters.CreatePipe.Parameters;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( LowPart != 2310147 )
  {
    v7 = -1073741808;
    WdLogSingleEntry2(3LL, LowPart, -1073741808LL);
    goto LABEL_58;
  }
  v8 = 0LL;
  v9 = 0LL;
  v36[0] = 0LL;
  v37 = 0LL;
  if ( !DXGVAILOBJECT::IsFeatureEnabled() )
  {
    WdLogSingleEntry1(3LL, 971LL);
    v7 = -1073741637;
    goto LABEL_58;
  }
  if ( Options != 16 )
  {
    WdLogSingleEntry1(3LL, 978LL);
LABEL_7:
    v7 = -1073741306;
    goto LABEL_58;
  }
  if ( Length != 8 )
  {
    WdLogSingleEntry1(3LL, 985LL);
    goto LABEL_7;
  }
  v10 = (struct _GUID *)Parameters;
  if ( (unsigned __int64)Parameters >= MmUserProbeAddress )
  {
    v10 = (struct _GUID *)MmUserProbeAddress;
  }
  v37 = *v10;
  ProbeForWrite(Address, 8uLL, 1u);
  v11 = CheckTokenForVMGroupMembership();
  v7 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2LL, v11);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v13,
          v12,
          v14,
          0LL,
          0,
          -1,
          L"CheckTokenForVMGroupMembership failed: 0x%I64x",
          v7,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( v7 < 0 )
  {
    goto LABEL_56;
  }
  Current = (DXGVIRTUALMACHINE ***)DXGPROCESS::GetCurrent(v13, v12);
  Parameters = (DXGVIRTUALMACHINE *)Current;
  if ( Current )
  {
    v27 = *((_DWORD *)Current + 106);
    if ( (v27 & 0x80) != 0 )
    {
      if ( (v27 & 0x100) != 0 )
      {
        v8 = Current[76];
      }
      else
      {
        v8 = (DXGVIRTUALMACHINE **)((unsigned __int64)Current & -(__int64)((v27 & 0x80) != 0));
      }
      v7 = 0;
      goto LABEL_44;
    }
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    if ( !bTracingEnabled || (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) == 0 )
    {
      goto LABEL_43;
    }
    v20 = L"Process is belonging to VM group, but not VMWP or VMMEM : 0x%I64x";
    goto LABEL_42;
  }
  v16 = DXGPROCESS::CreateDxgProcess(&Parameters, 0LL, 0LL, 1, 0LL);
  v7 = v16;
  if ( v16 >= 0 )
  {
    v21 = *((_DWORD *)Parameters + 106);
    if ( (v21 & 0x100) != 0 )
    {
      v8 = (DXGVIRTUALMACHINE **)*((_QWORD *)Parameters + 76);
    }
    else
    {
      v8 = (DXGVIRTUALMACHINE **)((unsigned __int64)Parameters & -(__int64)((v21 & 0x80u) != 0));
    }
    v22 = DXGPROCESSVMWP::InitializeVmwpProcess((DXGPROCESSVMWP *)v8, 0LL, 0LL, 0LL, 0LL, 0, 0LL);
    v7 = v22;
    if ( v22 >= 0 )
    {
      Parameters = v8[76];
      v23 = DXGVIRTUALMACHINE::InitializeVirtualMachine((struct DXGPROCESSVMWP **)Parameters, 0LL, 1);
      v7 = v23;
      if ( v23 < 0 )
      {
        WdLogSingleEntry1(2LL, v23);
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              v25,
              v24,
              v26,
              0LL,
              0,
              -1,
              L"Failed to initalize virtual machine : 0x%I64x",
              v7,
              0,
              0,
              0,
              0);
          }
        }
      }
      DXGVIRTUALMACHINE::SetVmGuid((struct _GUID *)Parameters, &v37);
    }
    else
    {
      WdLogSingleEntry1(2LL, v22);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        v20 = L"DXGPROCESS::InitializeVmwpProcess failed: : 0x%I64x";
        goto LABEL_42;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v16);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      v20 = L"DXGPROCESS::CreateDxgProcess failed: : 0x%I64x";
LABEL_42:
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(v18, v17, v19, 0LL, 0, -1, v20, v7, 0, 0, 0, 0);
    }
  }
LABEL_43:
  if ( v7 >= 0 )
  {
LABEL_44:
    DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)&v37, (struct _KTHREAD **)v8[76] + 8);
    v9 = DXGVIRTUALMACHINE::ReferenceVailObject((struct _KTHREAD **)v8[76]);
    if ( !v9 )
    {
      v7 = -1073741275;
      WdLogSingleEntry2(1LL, -1073741275LL, 1069LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v29,
            v28,
            v30,
            0LL,
            2,
            -1,
            L"Failed to find Vail object: 0xI64x",
            37,
            45,
            0,
            0,
            0);
        }
      }
    }
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)&v37);
    if ( v7 >= 0 )
    {
      Handle = DxgkCompositionObject::CreateHandle(v9, 0xC0060000, v31, 1, v36);
      v7 = Handle;
      if ( Handle >= 0 )
      {
        v38 = 8;
      }
      else
      {
        WdLogSingleEntry1(3LL, Handle);
      }
      if ( v7 >= 0 )
      {
        v33 = (void **)Address;
        if ( (unsigned __int64)Address >= MmUserProbeAddress )
        {
          v33 = (void **)MmUserProbeAddress;
        }
        *v33 = v36[0];
      }
    }
  }
LABEL_56:
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
LABEL_58:
  a2->IoStatus.Information = v38;
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v7;
}
