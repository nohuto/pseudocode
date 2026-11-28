/*
 * XREFs of ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180267064
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802660D0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180267064 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180109848 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x180264CC0 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x180265A4C (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180265CA8 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802668DC (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 *     ?GetPartitionSizeInBytes@@YAJHPEA_K@Z @ 0x1802669B4 (-GetPartitionSizeInBytes@@YAJHPEA_K@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180267064 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180267AF4 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x180268108 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802683E0 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 */

__int64 __fastcall InitializeFormatDlg(struct CFormatEngine *a1, int a2)
{
  HWND v2; // r12
  int v3; // r14d
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // esi
  HWND DlgItem; // rax
  bool v9; // sf
  HWND v10; // rax
  unsigned int v11; // ecx
  HWND v12; // r15
  _DWORD *v13; // rbx
  __int64 v14; // r14
  UINT v15; // edx
  LONGLONG v16; // rcx
  LONGLONG v17; // rax
  int v18; // ebx
  int v19; // r15d
  HWND v20; // r13
  unsigned int i; // r14d
  __int64 v22; // rbx
  const WCHAR *v23; // rcx
  __int64 v24; // rax
  int v25; // ebx
  int v26; // eax
  UINT v27; // r15d
  unsigned __int64 MaxVolumeLabelLength; // r14
  HWND v29; // rax
  HWND v30; // rax
  int v32; // [rsp+38h] [rbp-D0h]
  int v33; // [rsp+3Ch] [rbp-CCh]
  int v34[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h]
  LONGLONG qdw; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszBuf[256]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR pszStr2[256]; // [rsp+468h] [rbp+360h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 13);
  v3 = a2;
  v34[1] = a2;
  v5 = CFormatEngine::PopulateFormatInfo(a1, pszStr2, 0x100u, v34);
  v6 = *((_DWORD *)a1 + 5) & 1;
  v7 = v5;
  DlgItem = GetDlgItem(v2, 28674);
  SendMessageW(DlgItem, 0xF1u, v6, 0LL);
  SetDriveWindowTitle(v2, (LPCWSTR)a1 + 335, 0x7046u);
  v9 = v7 < 0;
  if ( !v7 )
  {
    v10 = GetDlgItem(v2, 28673);
    v11 = *((_DWORD *)a1 + 197);
    v12 = v10;
    if ( v11 )
    {
      v13 = (_DWORD *)((char *)a1 + 696);
      v14 = v11;
      while ( (unsigned int)(*v13 - 11) <= 1 )
      {
        v16 = *((_QWORD *)a1 + 86);
        qdw = v16;
        if ( !v16 )
        {
          if ( (int)GetPartitionSizeInBytes(*((_DWORD *)a1 + 3), (unsigned __int64 *)&qdw) < 0 )
          {
            v15 = 28737;
            goto LABEL_16;
          }
          v17 = qdw;
          *((_QWORD *)a1 + 86) = qdw;
          v16 = v17;
        }
        StrFormatByteSizeW(v16, pszBuf, 0x100u);
LABEL_10:
        SendMessageW(v12, 0x143u, 0LL, (LPARAM)pszBuf);
        ++v13;
        if ( !--v14 )
          goto LABEL_11;
      }
      v15 = *v13 + 28704;
LABEL_16:
      LoadStringW(g_hinst, v15, pszBuf, 256);
      goto LABEL_10;
    }
LABEL_11:
    SendMessageW(v12, 0x14Eu, 0LL, 0LL);
    v18 = 0;
    v33 = 0;
    v32 = 0;
    v19 = 0;
    v20 = GetDlgItem(v2, 28677);
    SendMessageW(v20, 0x14Bu, 0LL, 0LL);
    for ( i = 0; i < *((_DWORD *)a1 + 214); ++i )
    {
      v22 = 208LL * i;
      v23 = (const WCHAR *)(v22 + *((_QWORD *)a1 + 106) + 136LL);
      v35 = v22;
      if ( StrCmpICW(v23, L"UDF") )
      {
        v24 = *((_QWORD *)a1 + 106);
        if ( (*(_BYTE *)(v22 + v24) & 4) != 0 )
        {
          qdw = 0LL;
          if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 28728LL, (__int64)&qdw, v22 + v24 + 136) < 0 )
            goto LABEL_26;
          v25 = AddComboStringAndData(v20, qdw, i);
          LocalFree((HLOCAL)qdw);
        }
        else
        {
          v25 = AddComboStringAndData(v20, v22 + v24 + 136, i);
        }
        if ( v25 == -1 )
        {
LABEL_26:
          v26 = v32;
          v7 = -2147467259;
          goto LABEL_30;
        }
        if ( (*(_BYTE *)(v35 + *((_QWORD *)a1 + 106)) & 1) != 0 )
        {
          SendMessageW(v20, 0x14Eu, v25, 0LL);
          v32 = 1;
        }
        v19 = 1;
      }
      else
      {
        v33 = 1;
      }
      v18 = v32;
    }
    v26 = v18;
    if ( v33 )
    {
      if ( (int)CFormatEngine::FSComboPopulateUDFOptions(a1, v20) >= 0 )
        goto LABEL_34;
      v26 = v18;
    }
LABEL_30:
    if ( !v19 )
      v7 = -2147221390;
    if ( !v26 )
      SendMessageW(v20, 0x14Eu, 0LL, 0LL);
LABEL_34:
    v27 = SetErrorMode(1u);
    if ( v34[0] && *((_WORD *)a1 + 74) )
    {
      MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
      StringCchCopyW((char *)String, 260LL, (char *)a1 + 148);
      if ( MaxVolumeLabelLength )
      {
        if ( 2 * MaxVolumeLabelLength >= 0x208 )
          _report_rangecheckfailure();
        String[MaxVolumeLabelLength] = 0;
      }
      v29 = GetDlgItem(v2, 28679);
      SetWindowTextW(v29, String);
    }
    v30 = GetDlgItem(v2, 28681);
    ShowWindow(v30, 0);
    SetErrorMode(v27);
    FileSysChange(v20, a1);
    v3 = v34[1];
    v9 = v7 < 0;
  }
  if ( v9 && (unsigned int)ShowFormatInitErrorDialog(*((_DWORD *)a1 + 3), v7, v2, v3, 0LL) )
    v7 = InitializeFormatDlg(a1, 1);
  SendDlgItemMessageW(v2, 28678, 0x401u, 0LL, 6553600LL);
  SendDlgItemMessageW(v2, 28678, 0x402u, 0LL, 0LL);
  return (unsigned int)v7;
}
