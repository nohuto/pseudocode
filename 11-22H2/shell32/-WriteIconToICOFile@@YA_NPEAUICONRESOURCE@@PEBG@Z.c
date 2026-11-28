/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180697DCC
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180698004 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CreateFileW_0 @ 0x1800F055D (CreateFileW_0.c)
 *     WINRT_IMPL_CloseHandle @ 0x1800F0569 (WINRT_IMPL_CloseHandle.c)
 *     WriteFile_0 @ 0x1800F05E4 (WriteFile_0.c)
 *     ?WriteICOHeader@@YA_NPEAXI@Z @ 0x180697D18 (-WriteICOHeader@@YA_NPEAXI@Z.c)
 */

char __fastcall WriteIconToICOFile(struct ICONRESOURCE *a1, const unsigned __int16 *a2)
{
  char v3; // bl
  HANDLE FileW_0; // rax
  void *v5; // r12
  unsigned int v6; // edx
  char v7; // al
  unsigned int v8; // esi
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rax
  unsigned __int16 v12; // r8
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  int v15; // ecx
  int v16; // edx
  _DWORD *v17; // rax
  unsigned int v18; // r14d
  int v19; // r15d
  unsigned __int64 v20; // rsi
  __int64 v21; // rax
  DWORD v22; // r8d
  const void *v23; // rdx
  __int64 v24; // rcx
  DWORD NumberOfBytesWritten; // [rsp+40h] [rbp-20h] BYREF
  _BYTE Buffer[2]; // [rsp+48h] [rbp-18h] BYREF
  char v28; // [rsp+4Ah] [rbp-16h]
  char v29; // [rsp+4Bh] [rbp-15h]
  unsigned __int16 v30; // [rsp+4Ch] [rbp-14h]
  unsigned __int16 v31; // [rsp+4Eh] [rbp-12h]
  int v32; // [rsp+50h] [rbp-10h]
  int v33; // [rsp+54h] [rbp-Ch]

  v3 = 0;
  FileW_0 = CreateFileW_0(a2, 0x40000000u, 0, 0LL, 2u, 0x80u, 0LL);
  v5 = FileW_0;
  if ( FileW_0 != (HANDLE)-1LL )
  {
    if ( WriteICOHeader(FileW_0, *((_DWORD *)a1 + 261)) )
    {
      v6 = *((_DWORD *)a1 + 261);
      v7 = 1;
      v8 = 0;
      if ( v6 )
      {
        while ( v7 )
        {
          v9 = (unsigned __int64)v8 << 6;
          v10 = v8;
          v29 = 0;
          Buffer[0] = *((_BYTE *)a1 + v9 + 1048);
          Buffer[1] = *((_BYTE *)a1 + v9 + 1052);
          v11 = *(_QWORD *)((char *)a1 + v9 + 1080);
          if ( v11 )
          {
            v12 = *(_WORD *)(v11 + 12);
            v30 = v12;
            v13 = *(_WORD *)(v11 + 14);
          }
          else
          {
            v14 = *((_QWORD *)a1 + 8 * v8 + 136);
            if ( !v14 )
            {
              v7 = 0;
              break;
            }
            v30 = 0;
            v12 = 0;
            v13 = *(unsigned __int8 *)(v14 + 8);
          }
          v31 = v13;
          v15 = v12 * v13;
          if ( v15 < 8 )
            v28 = 1 << v15;
          else
            v28 = 0;
          v16 = 16 * v6 + 6;
          v32 = *(_DWORD *)((char *)a1 + v9 + 1072);
          if ( v8 )
          {
            v17 = (_DWORD *)((char *)a1 + 1072);
            do
            {
              v16 += *v17;
              v17 += 16;
              --v10;
            }
            while ( v10 );
          }
          v33 = v16;
          NumberOfBytesWritten = 0;
          if ( !WriteFile_0(v5, Buffer, 0x10u, &NumberOfBytesWritten, 0LL) || (v7 = 1, NumberOfBytesWritten != 16) )
            v7 = 0;
          v6 = *((_DWORD *)a1 + 261);
          if ( ++v8 >= v6 )
            break;
        }
      }
      v18 = 0;
      if ( v6 )
      {
        do
        {
          if ( !v7 )
            break;
          v19 = 0;
          v20 = (unsigned __int64)v18 << 6;
          v21 = *(_QWORD *)((char *)a1 + v20 + 1080);
          if ( v21 )
          {
            v19 = *(_DWORD *)(v21 + 20);
            *(_DWORD *)(v21 + 20) = 0;
          }
          v22 = *(_DWORD *)((char *)a1 + v20 + 1072);
          v23 = *(const void **)((char *)a1 + v20 + 1064);
          NumberOfBytesWritten = 0;
          if ( WriteFile_0(v5, v23, v22, &NumberOfBytesWritten, 0LL) )
          {
            v7 = 1;
            if ( NumberOfBytesWritten == *(_DWORD *)((char *)a1 + v20 + 1072) )
              continue;
          }
          v7 = 0;
          v24 = *(_QWORD *)((char *)a1 + v20 + 1080);
          if ( v24 )
            *(_DWORD *)(v24 + 20) = v19;
          ++v18;
        }
        while ( v18 < *((_DWORD *)a1 + 261) );
      }
      v3 = v7;
    }
    WINRT_IMPL_CloseHandle(v5);
  }
  return v3;
}
