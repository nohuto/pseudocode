/*
 * XREFs of ?GetFrame@CApplicationFrameService@@UEAAJPEBGKPEAPEAUIApplicationFrameProxy@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VCApplicationFrameWrapper@@@?$ComPtr@UIApplicationFrameProxy@@@WRL@Microsoft@@QEAA@AEBV?$ComPtr@VCApplicationFrameWrapper@@@12@PEAPEAX@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_TransferFromPoolToActive@CApplicationFrameService@@AEAAJ_K@Z
 *     ?Initialize@CApplicationFrameWrapper@@QEAAJPEBGK@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationFrameService::GetFrame(
        CApplicationFrameService *this,
        WCHAR *a2,
        unsigned int a3,
        struct IApplicationFrameProxy **a4)
{
  int v8; // edi
  __int64 v9; // rcx
  void *v10; // r8
  struct IApplicationFrameProxy *v11; // rax
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rdx
  void *v15; // r8
  struct IApplicationFrameProxy *v16; // rcx
  __int64 v17; // rbx
  struct IApplicationFrameProxy *v18; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = -2147023728;
  v9 = *((_QWORD *)this + 9);
  if ( !BYTE4(CApplicationManagerUtility::g_pIAMGlobals[13].Ptr) )
  {
    v13 = 0LL;
    if ( !v9 )
    {
      return (unsigned int)v8;
    }
    while ( 1 )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this + 8) + 8 * v13) + 144LL), -1, a2, -1, 1) == 2 )
      {
        v14 = (_QWORD *)(*((_QWORD *)this + 8) + 8 * v13);
        if ( *(_DWORD *)(*v14 + 168LL) == a3 )
        {
          break;
        }
      }
      if ( ++v13 >= *((_QWORD *)this + 9) )
      {
        return (unsigned int)v8;
      }
    }
    Microsoft::WRL::ComPtr<IApplicationFrameProxy>::ComPtr<IApplicationFrameProxy>((__int64 *)&v18, v14);
    v8 = CApplicationFrameService::_TransferFromPoolToActive((CApplicationFrameService *)((char *)this - 40), v13, v15);
    if ( v8 >= 0 )
    {
      v16 = v18;
      v18 = 0LL;
      *a4 = v16;
    }
    goto LABEL_6;
  }
  if ( v9 )
  {
    v8 = CApplicationFrameWrapper::Initialize(**((CApplicationFrameWrapper ***)this + 8), (char *)a2, a3);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationFrameProxy>::ComPtr<IApplicationFrameProxy>(
        (__int64 *)&v18,
        *((_QWORD **)this + 8));
      v8 = CApplicationFrameService::_TransferFromPoolToActive(
             (CApplicationFrameService *)((char *)this - 40),
             0LL,
             v10);
      if ( v8 < 0 )
      {
        v17 = **((_QWORD **)this + 8);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17 + 144);
        *(_DWORD *)(v17 + 168) = 0;
        RemovePropW(*(HWND *)(v17 + 80), L"LastSetGlomIdForReconstitution");
      }
      else
      {
        v11 = v18;
        v18 = 0LL;
        *a4 = v11;
      }
LABEL_6:
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
    }
  }
  return (unsigned int)v8;
}
