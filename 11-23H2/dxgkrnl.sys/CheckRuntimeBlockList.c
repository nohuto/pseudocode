/*
 * XREFs of ?CheckRuntimeBlockList@@YAJPEAU_FDO_CONTEXT@@IIPEBGW4_QAI_DRIVERVERSION@@@Z
 * Callers:
 *     DxgkInitializeBlockList
 * Callees:
 *     ?ConvertStringsToOneMultiString@@YAJPEAU_UNICODE_STRING@@IPEAPEAGPEAI@Z
 *     ?FindBlockListStrings@@YAJPEAGIIPEBGW4_QAI_DRIVERVERSION@@PEAIPEAU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     DxgkFreeUnicodeString
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CheckRuntimeBlockList(
        unsigned __int16 **a1,
        int a2,
        int a3,
        unsigned __int16 *a4,
        enum _QAI_DRIVERVERSION a5)
{
  unsigned int BlockListStrings; // eax
  __int64 v7; // rbx
  unsigned int v8; // esi
  int v10; // eax
  struct _UNICODE_STRING *v11; // rdi
  unsigned int v12[4]; // [rsp+50h] [rbp-178h] BYREF
  struct _UNICODE_STRING v13; // [rsp+60h] [rbp-168h] BYREF

  v12[0] = 0;
  BlockListStrings = FindBlockListStrings(
                       L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BlockList\\Runtime",
                       a2,
                       a3,
                       a4,
                       a5,
                       v12,
                       &v13);
  v7 = v12[0];
  v8 = BlockListStrings;
  if ( v12[0] >= 0x14 )
  {
    WdLogSingleEntry1(1LL, 785LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"foundStringCount < MAX_TRUE_CONDITIONS",
      785LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( (_DWORD)v7 )
  {
    v12[0] = 0;
    v10 = ConvertStringsToOneMultiString(&v13, v7, a1 + 716, v12);
    v8 = v10;
    if ( v10 < 0 )
    {
      if ( v10 == -1073741637 )
      {
        *((_BYTE *)a1 + 5740) = 1;
      }
    }
    else
    {
      *((_DWORD *)a1 + 1434) = 2 * v12[0];
    }
    v11 = &v13;
    do
    {
      DxgkFreeUnicodeString((__int64)v11++);
      --v7;
    }
    while ( v7 );
  }
  return v8;
}
