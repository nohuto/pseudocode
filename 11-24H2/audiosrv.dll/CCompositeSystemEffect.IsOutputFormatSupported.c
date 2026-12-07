/*
 * XREFs of ?IsOutputFormatSupported@CCompositeSystemEffect@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAudioMediaType@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFixedFormatApo@@YA_NPEAUIAudioProcessingObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_
 *     wil::details::lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___::_lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___
 *     wil::scope_exit__lambda_29df8e0d383b195f3147a4d0eff86931___
 */

__int64 __fastcall CCompositeSystemEffect::IsOutputFormatSupported(
        CCompositeSystemEffect *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType *a3,
        struct IAudioMediaType **a4)
{
  int v4; // edi
  int v8; // r14d
  int v9; // ebx
  int v10; // r13d
  int v11; // edx
  int v12; // ecx
  char v13; // al
  unsigned int v14; // esi
  struct IAudioMediaType *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *); // rbx
  int v19; // ebx
  __int128 *v20; // rax
  __int64 *v21; // rdx
  struct IAudioProcessingObject **v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, _QWORD, struct IAudioMediaType *, __int64 *); // rbx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, __int64, __int64, __int64 *); // rbx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rax
  struct IAudioMediaType *v34; // [rsp+30h] [rbp-99h] BYREF
  __int64 v35; // [rsp+38h] [rbp-91h] BYREF
  __int64 v36; // [rsp+40h] [rbp-89h] BYREF
  __int64 v37; // [rsp+48h] [rbp-81h] BYREF
  struct IAudioMediaType *v38; // [rsp+50h] [rbp-79h] BYREF
  int v39; // [rsp+58h] [rbp-71h]
  int v40; // [rsp+5Ch] [rbp-6Dh]
  int v41; // [rsp+60h] [rbp-69h] BYREF
  __int64 v42; // [rsp+68h] [rbp-61h] BYREF
  struct IAudioMediaType *v43; // [rsp+70h] [rbp-59h] BYREF
  struct IAudioMediaType *v44; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v45[48]; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v46[14]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]
  char v48; // [rsp+130h] [rbp+67h]
  int v50; // [rsp+140h] [rbp+77h] BYREF
  struct IAudioMediaType **v51; // [rsp+148h] [rbp+7Fh]

  v51 = a4;
  v4 = -1;
  if ( *((_DWORD *)this + 22) == 1 )
  {
    v8 = -1;
    v9 = *((_DWORD *)this + 30) - 1;
    v39 = *((_DWORD *)this + 21) != 0 ? v9 : 0;
    v10 = v39;
  }
  else
  {
    v11 = *((_DWORD *)this + 21);
    v12 = *((_DWORD *)this + 30);
    if ( !v11 )
    {
      v4 = v12;
    }
    v8 = v11 != 0 ? -1 : 1;
    v9 = v11 != 0 ? v12 - 1 : 0;
    v10 = v4 - v8;
    v39 = v9;
  }
  v40 = v4;
  v38 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v38);
  v44 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v44);
  v37 = 0LL;
  v13 = 1;
  v48 = 1;
  v14 = -2005073917;
  while ( 1 )
  {
    v50 = v9;
    if ( !v13 || v9 == v4 )
    {
      break;
    }
    v15 = v38;
    v43 = v38;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v43);
    if ( v50 == v39 )
    {
      v15 = a2;
    }
    v34 = v15;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v34);
    v42 = 0LL;
    v16 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
            (__int64)this + 112,
            v50);
    v17 = *(_QWORD *)v16;
    v18 = *(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *))(**(_QWORD **)v16 + 64LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v42);
    v19 = v18(v17, v34, v43, &v42);
    v41 = v19;
    v20 = (__int128 *)lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_(
                        v46,
                        (__int64)this - 8,
                        (__int64)&v34,
                        (__int64)&v43,
                        (__int64)&v50,
                        (__int64)&v41);
    wil::scope_exit__lambda_29df8e0d383b195f3147a4d0eff86931___((__int64)v45, v20);
    if ( v19 == -2005073917 )
    {
      v22 = (struct IAudioProcessingObject **)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                                                (__int64)this + 112,
                                                v50);
      if ( !IsFixedFormatApo(*v22) )
      {
        v14 = v41;
        if ( v41 < 0 )
        {
          v31 = 1205LL;
LABEL_38:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v31,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)v14);
        }
LABEL_39:
        wil::details::lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___::_lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___((__int64)v45);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v43);
        goto LABEL_43;
      }
      v36 = 0LL;
      v23 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
              (__int64)this + 112,
              v50);
      v24 = *(_QWORD *)v23;
      v25 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioMediaType *, __int64 *))(**(_QWORD **)v23 + 56LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v36);
      v26 = v25(v24, 0LL, v34, &v36);
      v19 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1190LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)(unsigned int)v26);
LABEL_34:
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v36);
LABEL_35:
        v14 = v19;
        goto LABEL_39;
      }
      v35 = 0LL;
      v27 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
              (__int64)this + 112,
              v50);
      v28 = *(_QWORD *)v27;
      v29 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(**(_QWORD **)v27 + 64LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
      v30 = v29(v28, v36, v36, &v35);
      v19 = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1194LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)(unsigned int)v30);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
        goto LABEL_34;
      }
      Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v38, &v35);
      if ( v50 == v10 )
      {
        Microsoft::WRL::ComPtr<IAudioMediaType>::operator=(&v37, &v35);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v36);
    }
    else
    {
      if ( v19 )
      {
        if ( v19 != 1 )
        {
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1211LL,
              (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
              (const char *)(unsigned int)v19);
          }
          goto LABEL_35;
        }
        if ( v50 != v10 )
        {
          v31 = 1169LL;
          goto LABEL_38;
        }
        Microsoft::WRL::ComPtr<IAudioMediaType>::operator=(&v37, &v42);
        v21 = &v37;
        if ( v34 )
        {
          v21 = (__int64 *)&v34;
        }
      }
      else
      {
        if ( !v34 )
        {
          v48 = 0;
          goto LABEL_28;
        }
        v21 = (__int64 *)&v34;
      }
      Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v38, v21);
    }
LABEL_28:
    v45[40] = 0;
    wil::details::lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___::_lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___((__int64)v45);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v42);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v43);
    v4 = v40;
    v9 = v8 + v50;
    v13 = v48;
  }
  v32 = v37;
  if ( v37 )
  {
    v37 = 0LL;
    v14 = 1;
    *v51 = (struct IAudioMediaType *)v32;
  }
  else
  {
    *v51 = a3;
    ((void (__fastcall *)(struct IAudioMediaType *))a3->lpVtbl->AddRef)(a3);
    v14 = 0;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v38);
  return v14;
}
