/*
 * XREFs of ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x180023B60
 * Callers:
 *     ??0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ @ 0x18008467C (--0CActivationDescription@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ @ 0x180085068 (--0CPCSystemActivationStatus@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase@DataModel@SystemSettings@@@Z @ 0x18002097C (--4-$ComPtr@VCSettingBase@DataModel@SystemSettings@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSettingBase.c)
 *     ?DoAsyncWorkInternal@?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXPEAVCSettingBase@23@@Z @ 0x180021390 (-DoAsyncWorkInternal@-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::StartGenericAsyncWork(
        __int64 a1,
        __int64 a2)
{
  HANDLE Thread; // rax
  __int64 *v5; // rax
  __int64 *v6; // rdi
  __int64 *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx
  HANDLE v11; // rbp
  bool v12; // sf
  __int64 v13; // rcx
  __int64 v14; // rcx
  signed int v15; // eax
  signed int LastError; // eax

  LODWORD(Thread) = _InterlockedExchange((volatile __int32 *)(a1 + 160), 2);
  if ( !(_DWORD)Thread )
  {
    v5 = (__int64 *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( !v5 )
    {
LABEL_25:
      LODWORD(Thread) = SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::DoAsyncWorkInternal(
                          (volatile __int32 *)a1,
                          a2);
      return (int)Thread;
    }
    *v5 = 0LL;
    v5[1] = 0LL;
    v7 = v5 + 1;
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CSettingBase>::operator=(v5 + 1, a2);
    v9 = *v6;
    if ( *v6 != a1 )
    {
      if ( a1 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        v9 = *v6;
      }
      *v6 = a1;
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v6[2] = 0LL;
    v10 = *(void **)(a1 + 176);
    if ( v10 )
    {
      WaitForSingleObject(v10, 0xFFFFFFFF);
      if ( *(_QWORD *)(a1 + 176) )
      {
        if ( !(**(unsigned __int8 (__fastcall ***)(__int64))(a1 + 168))(a1 + 168) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
          JUMPOUT(0x180023DC1LL);
        }
        *(_QWORD *)(a1 + 176) = 0LL;
      }
    }
    LOBYTE(v8) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 168LL))(a2, v8);
    Thread = CreateThread(
               0LL,
               0LL,
               SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::s_GenericAsyncThread,
               v6,
               0,
               0LL);
    v11 = Thread;
    if ( Thread != *(HANDLE *)(a1 + 176) )
    {
      if ( *(_QWORD *)(a1 + 176) )
      {
        LODWORD(Thread) = (**(__int64 (__fastcall ***)(__int64))(a1 + 168))(a1 + 168);
        if ( !(_BYTE)Thread )
        {
          v15 = GetLastError();
          if ( v15 > 0 )
            v15 = (unsigned __int16)v15 | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15);
          __debugbreak();
        }
      }
      *(_QWORD *)(a1 + 176) = v11;
    }
    if ( !*(_QWORD *)(a1 + 176) )
    {
      LODWORD(Thread) = GetLastError();
      v12 = (int)Thread < 0;
      if ( (int)Thread > 0 )
      {
        LODWORD(Thread) = (unsigned __int16)Thread | 0x80070000;
        v12 = (int)Thread < 0;
      }
      if ( v12 )
      {
        v13 = *v7;
        if ( *v7 )
        {
          *v7 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        v14 = *v6;
        if ( *v6 )
        {
          *v6 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        operator delete(v6);
        goto LABEL_25;
      }
    }
  }
  return (int)Thread;
}
