/*
 * XREFs of ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180180410
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherUIMode::QueryService(
        unsigned int (__fastcall ***this)(char *, const struct _GUID *, void **),
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  unsigned int (__fastcall ***v8)(char *, const struct _GUID *, void **); // rdi
  unsigned int (__fastcall *v9)(char *, const struct _GUID *, void **); // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v13; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  if ( *(_OWORD *)a2 == *(_OWORD *)&SID_SInPlaceBrowser.Revision && ((_BYTE)this[14] & 1) != 0
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IFolderView.Data4
    && ((_BYTE)this[14] & 2) != 0 )
  {
    return (unsigned int)-2147467263;
  }
  else if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_4fdd8ae5_be97_43b0_a418_6216a0314385.Data4
         && ((_BYTE)this[14] & 0x10) != 0
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_23710692_92e0_4a33_a781_a81596a4cd7d.Data4
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExecuteCommandHost.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IExecuteCommandHost.Data4
         && *((_DWORD *)this + 29) != -1
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_2e7d8d8c_f368_42f1_88d8_1d717c3f1e34.Data4
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_728e9d41_2d68_4714_99bd_fae3742125d5.Data4
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_8d547fa1_cc45_40c8_b7c1_d48c183f13f3.Data4
         && ((_BYTE)this[14] & 0x20) != 0
         || *(_QWORD *)&a2->Data1 == 0x40AAF578E1380B20LL
         && *(_QWORD *)a2->Data4 == 0x36081BD12BA27DBBLL
         && *((_BYTE *)this + 164)
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4.Data1
         && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_0d12c4c8_a3d9_4e24_94c1_0e20c5a956c4.Data4
         && *((_DWORD *)this + 46)
         || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ExecuteLogUsage.Revision
         && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_ExecuteLogUsage.SubAuthority
         && *((char *)this + 112) < 0 )
  {
    return (**(this - 5))((char *)this - 40, a3, a4);
  }
  else
  {
    v8 = this - 5;
    v13 = 0LL;
    v9 = (*(this - 5))[4];
    v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v13);
    v9((char *)v8, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)v10);
    v11 = v13;
    if ( v13 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL))(
             v13,
             a2,
             a3,
             a4);
      v11 = v13;
    }
    else
    {
      v7 = -2147467263;
    }
    if ( v11 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return v7;
}
