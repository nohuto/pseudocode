/*
 * XREFs of ?GetFileAllStreamAllocationSize@@YA_NPEBGKPEAT_ULARGE_INTEGER@@@Z @ 0x1802CFDCC
 * Callers:
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803E6D94 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x1803F6424 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z @ 0x1803FF77C (-_ProcessAndRecurse@CShellTreeWalker@@AEAAJPEAU_WIN32_FIND_DATAW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z @ 0x1802CA53C (-ResultFromWin32Handle@@YAJPEAXPEAPEAX@Z.c)
 *     Windows::FileHelpers::ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___ @ 0x1802CF69C (Windows--FileHelpers--ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___.c)
 */

bool __fastcall GetFileAllStreamAllocationSize(const unsigned __int16 *a1, int a2, union _ULARGE_INTEGER *a3)
{
  HANDLE FileW; // rax
  int v5; // ebx
  struct _FILE_STREAM_INFO **v6; // r8
  HANDLE hObject; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-38h] BYREF
  int v10; // [rsp+60h] [rbp-20h] BYREF
  ULONGLONG v11; // [rsp+68h] [rbp-18h] BYREF
  int v12; // [rsp+A8h] [rbp+28h] BYREF

  v12 = a2;
  a3->QuadPart = 0LL;
  v11 = 0LL;
  v10 = 0;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v10;
  FileW = CreateFileW(a1, 0x80u, 7u, 0LL, 3u, 0x2200080u, 0LL);
  v5 = ResultFromWin32Handle(FileW, &hObject);
  if ( v5 >= 0 )
  {
    v5 = Windows::FileHelpers::ForEachStreamInfo__lambda_1171515c9d3cb7ee99700edb064ea856___(hObject, (__int64)v9, v6);
    CloseHandle(hObject);
  }
  if ( v5 >= 0 )
  {
    v5 = v10;
    if ( v10 >= 0 )
      a3->QuadPart = v11;
  }
  return v5 >= 0;
}
