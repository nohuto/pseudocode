/*
 * XREFs of ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A99F4
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A8980 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A99F4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000A708 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EF2C8 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802A7508 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802A82D8 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A8538 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802A91F0 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 *     ?GetPartitionSizeInBytes@@YAJHPEA_K@Z @ 0x1802A92C8 (-GetPartitionSizeInBytes@@YAJHPEA_K@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A99F4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x1802AA58C (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802AABA4 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x1802AAEEC (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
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
  int v17; // ebx
  int v18; // r14d
  HWND v19; // r13
  unsigned int i; // r15d
  __int64 v21; // rbx
  const WCHAR *v22; // rcx
  __int64 v23; // rax
  int v24; // ebx
  int v25; // eax
  UINT v26; // r15d
  unsigned __int64 MaxVolumeLabelLength; // r14
  HWND v28; // rax
  HWND v29; // rax
  int v31; // [rsp+38h] [rbp-D0h]
  int v32; // [rsp+3Ch] [rbp-CCh]
  int v33[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-C0h]
  LONGLONG qdw; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszBuf[256]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR pszStr2[256]; // [rsp+468h] [rbp+360h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 13);
  v3 = a2;
  v33[1] = a2;
  v5 = CFormatEngine::PopulateFormatInfo(a1, pszStr2, 0x100u, v33);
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
          v16 = qdw;
          *((_QWORD *)a1 + 86) = qdw;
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
    v17 = 0;
    v32 = 0;
    v31 = 0;
    v18 = 0;
    v19 = GetDlgItem(v2, 28677);
    SendMessageW(v19, 0x14Bu, 0LL, 0LL);
    for ( i = 0; i < *((_DWORD *)a1 + 214); ++i )
    {
      v21 = 208LL * i;
      v22 = (const WCHAR *)(v21 + *((_QWORD *)a1 + 106) + 136LL);
      v34 = v21;
      if ( StrCmpICW(v22, L"UDF") )
      {
        v23 = *((_QWORD *)a1 + 106);
        if ( (*(_BYTE *)(v21 + v23) & 4) != 0 )
        {
          qdw = 0LL;
          if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 28728LL, (__int64)&qdw, v21 + v23 + 136) < 0 )
            goto LABEL_26;
          v24 = AddComboStringAndData(v19, qdw, i);
          LocalFree((HLOCAL)qdw);
        }
        else
        {
          v24 = AddComboStringAndData(v19, v21 + v23 + 136, i);
        }
        if ( v24 == -1 )
        {
LABEL_26:
          v25 = v31;
          v7 = -2147467259;
          goto LABEL_30;
        }
        if ( (*(_BYTE *)(v34 + *((_QWORD *)a1 + 106)) & 1) != 0 )
        {
          SendMessageW(v19, 0x14Eu, v24, 0LL);
          v31 = 1;
        }
        v18 = 1;
      }
      else
      {
        v32 = 1;
      }
      v17 = v31;
    }
    v25 = v17;
    if ( v32 )
    {
      if ( (int)CFormatEngine::FSComboPopulateUDFOptions(a1, v19) >= 0 )
        goto LABEL_34;
      v25 = v17;
    }
LABEL_30:
    if ( !v18 )
      v7 = -2147221390;
    if ( !v25 )
      SendMessageW(v19, 0x14Eu, 0LL, 0LL);
LABEL_34:
    v26 = SetErrorMode(1u);
    if ( v33[0] && *((_WORD *)a1 + 74) )
    {
      MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
      StringCchCopyW((char *)String, 260LL, (char *)a1 + 148);
      if ( MaxVolumeLabelLength )
      {
        if ( 2 * MaxVolumeLabelLength >= 0x208 )
          _report_rangecheckfailure();
        String[MaxVolumeLabelLength] = 0;
      }
      v28 = GetDlgItem(v2, 28679);
      SetWindowTextW(v28, String);
    }
    v29 = GetDlgItem(v2, 28681);
    ShowWindow(v29, 0);
    SetErrorMode(v26);
    FileSysChange(v19, a1);
    v3 = v33[1];
    v9 = v7 < 0;
  }
  if ( v9 && (unsigned int)ShowFormatInitErrorDialog(*((_DWORD *)a1 + 3), v7, v2, v3, 0LL) )
    v7 = InitializeFormatDlg(a1, 1);
  SendDlgItemMessageW(v2, 28678, 0x401u, 0LL, 6553600LL);
  SendDlgItemMessageW(v2, 28678, 0x402u, 0LL, 0LL);
  return (unsigned int)v7;
}
