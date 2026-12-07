/*
 * XREFs of ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z
 * Callers:
 *     ?SetLightweightProperty@UwpWindowWrapperBase@@UEAAJPEBGK@Z
 *     ?SetLightweightProperty@WindowWrapperBase@@UEAAJPEBGK@Z
 *     ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?SetRegistration@WindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 * Callees:
 *     ??$CreateRefCountedObj@ULightweightProperty@LightweightPropertySet@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsName@LightweightProperty@LightweightPropertySet@@QEAA_NPEBG@Z
 *     ?MangleAndInitializeName@LightweightProperty@LightweightPropertySet@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LightweightPropertySet::SetProperty(
        LightweightPropertySet *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HWND a4)
{
  unsigned __int64 v5; // r15
  __int64 v8; // rdi
  int *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // esi
  __int64 v14; // rdi
  void *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 *v19; // rdx
  __int64 v21; // rdx
  unsigned __int64 v22; // r9
  const WCHAR *StringRawBuffer; // rax
  int v24[2]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v26; // [rsp+50h] [rbp+8h] BYREF

  v5 = a3;
  v8 = 0LL;
  if ( !*((_QWORD *)this + 1) )
  {
    goto LABEL_4;
  }
  while ( !LightweightPropertySet::LightweightProperty::IsName(
             (HSTRING *)(*(_QWORD *)(*(_QWORD *)this + 8 * v8) + 8LL),
             a2) )
  {
    if ( (unsigned __int64)++v8 >= *((_QWORD *)this + 1) )
    {
      goto LABEL_4;
    }
  }
  v10 = *(_QWORD *)(*(_QWORD *)this + 8 * v8);
  if ( !v10 )
  {
LABEL_4:
    v9 = (int *)CreateRefCountedObj<LightweightPropertySet::LightweightProperty,>(&v26);
    v10 = 0LL;
    if ( v24 != v9 )
    {
      v10 = *(_QWORD *)v9;
      *(_QWORD *)v9 = 0LL;
    }
    *(_QWORD *)v24 = v10;
    v11 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v10 )
    {
      v12 = LightweightPropertySet::LightweightProperty::MangleAndInitializeName((HSTRING *)(v10 + 8), a2);
      v13 = v12;
      if ( v12 < 0 )
      {
        v22 = (unsigned int)v12;
        v21 = 59LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
          (const char *)v22);
        goto LABEL_21;
      }
      v14 = v10;
      v26 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
      v13 = 0;
      v16 = *((_QWORD *)this + 1);
      if ( v16 != *((_QWORD *)this + 3)
        || (v13 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::_EnsureCapacity(
                    (__int64)this,
                    v16 + 1,
                    v15),
            v17 = v10,
            v13 >= 0) )
      {
        v18 = *((_QWORD *)this + 1);
        *((_QWORD *)this + 1) = v18 + 1;
        v19 = (__int64 *)(*(_QWORD *)this + 8 * v18);
        v17 = v10;
        if ( v19 )
        {
          *v19 = 0LL;
          if ( v19 != &v26 )
          {
            *v19 = v10;
            v14 = 0LL;
            v17 = 0LL;
          }
        }
      }
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v13 >= 0 )
      {
        goto LABEL_18;
      }
      v21 = 60LL;
    }
    else
    {
      v13 = -2147024882;
      v21 = 57LL;
    }
    v22 = (unsigned int)v13;
    goto LABEL_30;
  }
  v26 = *(_QWORD *)(*(_QWORD *)this + 8 * v8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v26);
LABEL_18:
  *(_DWORD *)(v10 + 16) = v5;
  if ( a4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 8), 0LL);
    SetPropW(a4, StringRawBuffer, (HANDLE)v5);
  }
  v13 = 0;
LABEL_21:
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v13;
}
