/*
 * XREFs of ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180552000
 * Callers:
 *     ?MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x18054C600 (-MoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006CAE4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     PathComparePaths @ 0x1800CF0F0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801A29E4 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x18029AD7C (-IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z.c)
 *     ?IsErrorNotFoundHResult@@YAHJ@Z @ 0x18054C348 (-IsErrorNotFoundHResult@@YAHJ@Z.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18054FAA0 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x180551D24 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CFSTransfer::_IsAllowedRecycleBinOperation(__int64 a1, char a2, _BYTE *a3)
{
  int inited; // ebx
  const WCHAR *v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  const struct _GUID *v10; // r8
  void *v11; // rbx
  __int64 (__fastcall *v12)(void *, __int64, __int64 *); // rdi
  int v13; // eax
  PWSTR v14; // rax
  LPVOID v16[2]; // [rsp+30h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-19h]
  void *v18; // [rsp+50h] [rbp-9h] BYREF
  __int64 v19; // [rsp+58h] [rbp-1h] BYREF
  PWSTR ppszPathOut; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+68h] [rbp+Fh]
  __int64 v22; // [rsp+70h] [rbp+17h]
  __int64 v23; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0;
  inited = CFSTransfer::_InitRecycleBin((CFSTransfer *)a1);
  if ( inited >= 0 )
  {
    IsPathUnderRecycleBin(
      *(struct IRecycleBinManager **)(a1 + 840),
      *(const unsigned __int16 **)(a1 + 216),
      (int *)&v18);
    if ( (_DWORD)v18 )
    {
      *a3 = 1;
      if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**(_QWORD **)(a1 + 840) + 32LL))(
              *(_QWORD *)(a1 + 840),
              *(_QWORD *)(a1 + 216),
              v16) )
      {
        ppszPathOut = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v7 = *(const WCHAR **)(a1 + 272);
        if ( !v7 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
          v21 = -1LL;
          v22 = -1LL;
          inited = PathAllocCombine(*(PCWSTR *)(a1 + 264), (PCWSTR)(a1 + 296), 1u, &ppszPathOut);
          if ( inited < 0 )
          {
LABEL_23:
            UnInitDeletedItem(v16);
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
            return (unsigned int)inited;
          }
          v7 = ppszPathOut;
        }
        if ( (unsigned int)PathComparePaths((WCHAR *)lpString2, v7) == 2 )
        {
          if ( !*(_QWORD *)(a1 + 272) )
          {
            *(_DWORD *)(a1 + 820) = 0;
            v14 = ppszPathOut;
            ppszPathOut = 0LL;
            v22 = 0LL;
            v21 = 0LL;
            *(_QWORD *)(a1 + 272) = v14;
          }
        }
        else
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
          inited = FECommon_CSyncRootManager_CreateInstance(&GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &v19);
          if ( inited >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, LPCWCH, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 32LL))(
                   v19,
                   lpString2,
                   0LL,
                   0LL,
                   0LL);
            inited = v8;
            if ( v8 >= 0 || (unsigned int)IsErrorNotFoundHResult(v8) && (inited = 0, (a2 & 2) != 0) )
            {
              if ( *(_BYTE *)(a1 + 240) )
              {
                inited = -2144927677;
              }
              else if ( (*(_BYTE *)(a1 + 224) & 0x10) != 0 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
                inited = CFSTransfer::_CreatePlaceholderStatusNotCondition((const unsigned __int16 **)a1, v9, v10, &v18);
                if ( inited >= 0 )
                {
                  v23 = 0LL;
                  v11 = v18;
                  v12 = *(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v18 + 24LL);
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
                  v13 = v12(v11, 1LL, &v23);
                  if ( !v13 )
                    v13 = -2144927677;
                  inited = v13;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
              }
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
        }
        goto LABEL_23;
      }
    }
  }
  return (unsigned int)inited;
}
