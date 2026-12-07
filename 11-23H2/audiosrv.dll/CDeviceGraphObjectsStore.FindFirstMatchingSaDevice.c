/*
 * XREFs of ?FindFirstMatchingSaDevice@CDeviceGraphObjectsStore@@IEAAJV?$function@$$A6A_NPEAUISaDeviceProxy@@@Z@std@@PEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?FindRenderSaDevice@CDeviceGraphObjectsStore@@UEAAJPEAPEAUISaDeviceProxy@@@Z
 *     ?FindSaDevice@CDeviceGraphObjectsStore@@UEAAJPEAPEAUISaDeviceProxy@@@Z
 *     ?FindSaDevice@CDeviceGraphObjectsStore@@UEAAJPEBUSaDeviceParams@@W4_AUDCLNT_SHAREMODE@@HPEAPEAUISaDeviceProxy@@@Z
 *     ?FindSaDeviceByResourceId@CDeviceGraphObjectsStore@@UEAAJ_KPEAPEAUISaDeviceProxy@@@Z
 *     ?SaDeviceExists@CDeviceGraphObjectsStore@@UEAA_NW4_AUDCLNT_SHAREMODE@@@Z
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UISaDeviceProxy@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISaDeviceProxy@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDeviceGraphObjectsStore::FindFirstMatchingSaDevice(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 **v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // r15
  unsigned int i; // r12d
  __int64 *j; // rbx
  unsigned int v9; // ebx
  __int64 *v10; // rcx
  __int64 v11; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  _QWORD v16[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v18; // [rsp+78h] [rbp+48h]
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  v18 = a2;
  v5 = (__int64 **)(a1 + 88);
  *a3 = 0LL;
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v16[1] = v6;
  for ( i = 0; i < 4; ++i )
  {
    if ( *a3 )
    {
      break;
    }
    for ( j = *v5; j != v5[1]; ++j )
    {
      v13 = *j;
      v20 = v13;
      if ( v13 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
      }
      v19 = 0LL;
      if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>(&v20, (__int64 *)&v19) >= 0 && v19 )
      {
        v17 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IInspectable>::As<ISaDeviceProxy>(&v19, &v17) >= 0 )
        {
          v16[0] = v17;
          v14 = a2[7];
          if ( !v14 )
          {
            std::_Xbad_function_call();
            __debugbreak();
            JUMPOUT(0x1800B317DLL);
          }
          if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 16LL))(v14, v16) )
          {
            v15 = v17;
            v17 = 0LL;
            *a3 = v15;
            Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v17);
            Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v19);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v20);
            break;
          }
        }
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease(&v17);
      }
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v19);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v20);
    }
    v5 += 3;
  }
  v9 = *a3 == 0 ? 0x887C001A : 0;
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  v10 = (__int64 *)a2[7];
  if ( v10 )
  {
    v11 = *v10;
    LOBYTE(v11) = v10 != a2;
    (*(void (__fastcall **)(__int64 *, __int64))(*v10 + 32))(v10, v11);
    a2[7] = 0LL;
  }
  return v9;
}
