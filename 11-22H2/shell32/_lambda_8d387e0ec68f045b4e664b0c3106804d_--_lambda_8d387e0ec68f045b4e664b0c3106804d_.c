/*
 * XREFs of _lambda_8d387e0ec68f045b4e664b0c3106804d_::_lambda_8d387e0ec68f045b4e664b0c3106804d_ @ 0x1801378FC
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STATE@@0PEAUIShellItem@@1PEAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x1805899F0 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_CHECKBOX_STAT.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_8d387e0ec68f045b4e664b0c3106804d_::_lambda_8d387e0ec68f045b4e664b0c3106804d_(
        __int64 a1,
        int *a2,
        int *a3,
        _OWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 *a7,
        _QWORD *a8)
{
  int v8; // eax
  __int128 v10; // xmm1
  int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 *v15; // rcx

  v8 = *a2;
  v10 = a4[1];
  *(_OWORD *)(a1 + 8) = *a4;
  *(_DWORD *)a1 = v8;
  v11 = *a3;
  v12 = a4[2];
  *(_OWORD *)(a1 + 24) = v10;
  *(_DWORD *)(a1 + 4) = v11;
  v13 = a4[3];
  *(_OWORD *)(a1 + 40) = v12;
  v14 = a4[4];
  *(_OWORD *)(a1 + 56) = v13;
  *(_OWORD *)(a1 + 72) = v14;
  *(_DWORD *)(a1 + 88) = *a5;
  *(_DWORD *)(a1 + 92) = *a6;
  v15 = (__int64 *)(a1 + 96);
  *v15 = *a7;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
  *(_QWORD *)(a1 + 104) = *a8;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 104));
  return a1;
}
