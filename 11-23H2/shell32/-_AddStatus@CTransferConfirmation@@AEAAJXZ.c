/*
 * XREFs of ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1804E7790
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1804E86E8 (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1804E8F7C (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18004B998 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006D504 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180087D44 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18019EA48 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHFormatMessageArgAlloc @ 0x1801DD82C (SHFormatMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTransferConfirmation::_AddStatus(CTransferConfirmation *this)
{
  HLOCAL v2; // rcx
  unsigned __int16 v3; // r8
  int v4; // esi
  const unsigned __int16 **v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rbx
  const unsigned __int16 *v11; // r14
  void *Src; // [rsp+20h] [rbp-30h]
  HLOCAL v14; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0LL;
  hMem = 0LL;
  if ( !*((_DWORD *)this + 22) )
  {
LABEL_4:
    LocalFree(v2);
    v4 = TResourceStringAllocCopyEx<unsigned short *>(
           hinst,
           16924LL,
           v3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
           Src,
           (char *)&hMem);
    if ( v4 < 0 )
      goto LABEL_14;
    goto LABEL_5;
  }
  LocalFree(0LL);
  if ( (int)SHFormatMessageArgAlloc(4864, 0LL, *((_DWORD *)this + 22), 0, (WCHAR *)&hMem) < 0 )
  {
    v2 = hMem;
    goto LABEL_4;
  }
LABEL_5:
  v5 = (const unsigned __int16 **)((char *)this + 200);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v5);
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)hMem + v6) );
  v7 = (__int64)v5[1] + v6;
  v14 = 0LL;
  LocalFree(0LL);
  v4 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v7 + 1, &v14);
  if ( v4 < 0 )
  {
    v10 = (unsigned __int16 *)v14;
  }
  else
  {
    v9 = v7 + 1;
    v10 = (unsigned __int16 *)v14;
    v4 = StringCchPrintfW((unsigned __int16 *)v14, v9, *v5, hMem);
    if ( v4 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v5);
      v11 = v10;
      v10 = 0LL;
      v14 = 0LL;
      if ( *v5 )
        LocalFree((HLOCAL)*v5);
      *v5 = v11;
      v5[2] = (const unsigned __int16 *)-1LL;
      v5[1] = (const unsigned __int16 *)-1LL;
    }
  }
  LocalFree(v10);
LABEL_14:
  LocalFree(hMem);
  return (unsigned int)v4;
}
