/*
 * XREFs of _lambda_8d387e0ec68f045b4e664b0c3106804d_::_lambda_8d387e0ec68f045b4e664b0c3106804d_
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_8d387e0ec68f045b4e664b0c3106804d_::_lambda_8d387e0ec68f045b4e664b0c3106804d_(
        __int64 a1,
        int *a2,
        int *a3,
        _OWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 *a7,
        _QWORD *a8,
        __int64 a9)
{
  int v9; // eax
  __int128 v11; // xmm1
  int v12; // eax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  struct IShellItem *v16; // rcx

  v9 = *a2;
  v11 = a4[1];
  *(_OWORD *)(a1 + 8) = *a4;
  *(_DWORD *)a1 = v9;
  v12 = *a3;
  v13 = a4[2];
  *(_OWORD *)(a1 + 24) = v11;
  *(_DWORD *)(a1 + 4) = v12;
  v14 = a4[3];
  *(_OWORD *)(a1 + 40) = v13;
  v15 = a4[4];
  *(_OWORD *)(a1 + 56) = v14;
  *(_OWORD *)(a1 + 72) = v15;
  *(_DWORD *)(a1 + 88) = *a5;
  *(_DWORD *)(a1 + 92) = *a6;
  v16 = (struct IShellItem *)(a1 + 96);
  v16->lpVtbl = (struct IShellItemVtbl *)*a7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v16);
  *(_QWORD *)(a1 + 104) = *a8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)(a1 + 104));
  return a1;
}
