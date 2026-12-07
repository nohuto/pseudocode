/*
 * XREFs of ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCAsyncParseInitData@@QEAAPEAXI@Z
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z
 */

__int64 __fastcall CShellUrl::StartAsyncPathParse(
        CShellUrl *this,
        HWND a2,
        const unsigned __int16 *a3,
        int a4,
        IUnknown *punk)
{
  signed int v9; // ebx
  _QWORD *v10; // rdi
  _QWORD *v11; // rax
  PWSTR v12; // rax
  signed int LastError; // eax
  __int64 v15; // [rsp+30h] [rbp-38h]

  v9 = -2147024882;
  v10 = operator new(0x20uLL);
  if ( v10 )
  {
    v11 = operator new(0x78uLL);
    if ( v11 )
    {
      v11[2] = 0LL;
      v11[3] = 0LL;
      v11[4] = 0LL;
      v11[5] = 0LL;
      v11[6] = 0LL;
      v11[9] = 0LL;
      v11[14] = 0LL;
      *v11 = &CShellUrl::`vftable';
      *((_DWORD *)v11 + 2) = 1;
    }
    v10[2] = v11;
    if ( !v11 )
    {
      goto LABEL_12;
    }
    if ( (int)CShellUrl::Clone((CShellUrl *)v11, this) < 0 )
    {
      goto LABEL_12;
    }
    IUnknown_Set((IUnknown **)(v10[2] + 112LL), punk);
    *((_DWORD *)v10 + 6) = a4;
    *v10 = a2;
    v12 = StrDupW(a3);
    v10[1] = v12;
    if ( !v12 )
    {
      goto LABEL_12;
    }
    LODWORD(v15) = 24;
    if ( (unsigned int)SHQueueUserWorkItem((__int64)CShellUrl::_StartAsyncParse, (__int64)v10, 0LL, 0LL, 0LL, 0LL, v15) )
    {
      return 0;
    }
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v9 < 0 )
    {
LABEL_12:
      CAsyncParseInitData::`scalar deleting destructor'((HLOCAL *)v10);
    }
  }
  return (unsigned int)v9;
}
