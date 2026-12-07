/*
 * XREFs of ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoplayHandler::_InitAutorunAction(
        LPVOID *this,
        struct CMtPtLocal *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  LPVOID *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  HLOCAL hMem; // [rsp+30h] [rbp-2C8h] BYREF
  int v16; // [rsp+38h] [rbp-2C0h] BYREF
  WCHAR pszOutBuf[64]; // [rsp+40h] [rbp-2B8h] BYREF
  WCHAR pszSource[264]; // [rsp+C0h] [rbp-238h] BYREF

  v3 = *(_QWORD *)a2;
  v16 = 520;
  if ( (*(unsigned int (__fastcall **)(struct CMtPtLocal *, const wchar_t *, _QWORD, WCHAR *))(v3 + 88))(
         a2,
         L"_Autorun\\Action",
         0LL,
         pszSource) )
  {
    v6 = SHLoadIndirectString(pszSource, pszOutBuf, 0x40u, 0LL);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(this[3]);
      v9 = -1LL;
      do
      {
        ++v9;
      }
      while ( pszOutBuf[v9] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v8, v7, pszOutBuf, v9, (int)&v16, (char **)this + 3);
    }
  }
  else
  {
    v6 = SHFormatResMessageArgAlloc(g_hinst, 0x4413u, (WCHAR *)&hMem, a3);
    if ( v6 >= 0 )
    {
      v10 = this + 3;
      CoTaskMemFree(*v10);
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *((_WORD *)hMem + v13) );
      _AllocStringWorker<CTCoAllocPolicy>(v12, v11, (const WCHAR *)hMem, v13, (int)&v16, (char **)v10);
      LocalFree(hMem);
    }
  }
  return (unsigned int)v6;
}
