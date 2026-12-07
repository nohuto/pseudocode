/*
 * XREFs of ?AddRenderConnection@CConnectionInstance@@IEAAJPEAUIAudioProcessor@@_K@Z
 * Callers:
 *     ?AddConnectionsAndActivateAPOs@CPipeInstance@@QEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CopyTo@?$CComPtrBase@UIAudioProcessingObject@@@ATL@@QEAAJPEAPEAUIAudioProcessingObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CConnectionInstance::AddRenderConnection(
        CConnectionInstance *this,
        struct IAudioProcessor *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // ecx
  __int64 v13; // rcx
  int v15; // edx
  _QWORD *v16; // rax
  int v17; // eax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v23; // [rsp+50h] [rbp+20h] BYREF

  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    v7 = *(_DWORD *)(v6 + 40);
    if ( v7 != 2 )
    {
      if ( ((v7 - 1) & 0xFFFFFFFD) != 0 )
      {
        v19 = 360LL;
        goto LABEL_24;
      }
      v18 = *(_QWORD **)(v6 + 32);
      v23 = 0LL;
      v17 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v18)(
              *v18,
              &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
              &v23);
      v10 = v17;
      if ( v17 < 0 )
      {
        v20 = 355LL;
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(struct IAudioProcessor *, __int64, _QWORD, __int64))(*(_QWORD *)a2 + 112LL))(
                a2,
                a3,
                *((_QWORD *)this + 1),
                v23);
        v10 = v17;
        if ( v17 >= 0 )
        {
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
          goto LABEL_6;
        }
        v20 = 356LL;
      }
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
        (const char *)(unsigned int)v17);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
      return v10;
    }
    v8 = *(_QWORD *)(v6 + 32);
    v23 = 0LL;
    v9 = ATL::CComPtrBase<IAudioProcessingObject>::CopyTo((_QWORD *)(v8 + 40), &v23);
    v10 = v9;
    if ( v9 < 0 )
    {
      v21 = 343LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(struct IAudioProcessor *, __int64, __int64, _QWORD))(*(_QWORD *)a2 + 72LL))(
             a2,
             a3,
             v23,
             *((_QWORD *)this + 1));
      v10 = v9;
      if ( v9 >= 0 )
      {
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v23);
        goto LABEL_6;
      }
      v21 = 344LL;
    }
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v23);
    return v10;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    v19 = 332LL;
    goto LABEL_24;
  }
LABEL_6:
  v11 = *((_QWORD *)this + 3);
  if ( !v11 )
  {
    return 0LL;
  }
  v12 = *(_DWORD *)(v11 + 40);
  if ( v12 == 2 )
  {
    v13 = *(_QWORD *)(v11 + 32);
    v23 = 0LL;
    v9 = ATL::CComPtrBase<IAudioProcessingObject>::CopyTo((_QWORD *)(v13 + 40), &v23);
    v10 = v9;
    if ( v9 < 0 )
    {
      v21 = 373LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(struct IAudioProcessor *, __int64, __int64, _QWORD))(*(_QWORD *)a2 + 88LL))(
             a2,
             a3,
             v23,
             *((_QWORD *)this + 1));
      v10 = v9;
      if ( v9 >= 0 )
      {
        wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>(&v23);
        return 0LL;
      }
      v21 = 374LL;
    }
    goto LABEL_31;
  }
  if ( v12 <= 6 )
  {
    v15 = 74;
    if ( _bittest(&v15, v12) )
    {
      v16 = *(_QWORD **)(v11 + 32);
      v23 = 0LL;
      v17 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v16)(
              *v16,
              &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
              &v23);
      v10 = v17;
      if ( v17 < 0 )
      {
        v20 = 386LL;
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(struct IAudioProcessor *, __int64, _QWORD, __int64))(*(_QWORD *)a2 + 104LL))(
                a2,
                a3,
                *((_QWORD *)this + 1),
                v23);
        v10 = v17;
        if ( v17 >= 0 )
        {
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v23);
          return 0LL;
        }
        v20 = 387LL;
      }
      goto LABEL_26;
    }
  }
  v19 = 391LL;
LABEL_24:
  v10 = -2005139396;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\connectioninstance.cpp",
    (const char *)0x887C003CLL);
  return v10;
}
