/*
 * XREFs of ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x18000234C
 * Callers:
 *     GetPackagedDataForFile @ 0x1800023D0 (GetPackagedDataForFile.c)
 * Callees:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180002884 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     IsCreateDesktopAppXActivationInfoPresent @ 0x1800B4B2C (IsCreateDesktopAppXActivationInfoPresent.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x18015F5D0 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::GetPackagedDataForFile(
        ExtendedPackagedAppContext *this,
        const unsigned __int16 *a2,
        void *a3,
        bool a4)
{
  int PackagedDataForFile; // ebx
  __int64 v8; // rdx
  __int64 v10; // rbp
  ULONG LastError; // ebx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PackagedDataForFile = PackagedCreateProcess::GetPackagedDataForFile(a2, a3, a4, this);
  if ( PackagedDataForFile < 0 )
  {
    v8 = 761LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)PackagedDataForFile,
      v12);
    return (unsigned int)PackagedDataForFile;
  }
  if ( a4 && *(_BYTE *)this && *((_DWORD *)this + 137) != 1 )
  {
    PackagedDataForFile = ExtendedPackagedAppContext::AdjustActivationToken(this, a3);
    if ( PackagedDataForFile < 0 )
    {
      v8 = 766LL;
      goto LABEL_3;
    }
    if ( *((_DWORD *)this + 137) == 4 )
    {
      if ( !(unsigned __int8)IsCreateDesktopAppXActivationInfoPresent() )
      {
        PackagedDataForFile = -2147418113;
        v8 = 771LL;
        goto LABEL_3;
      }
      v10 = *((_QWORD *)this + 77);
      if ( v10 )
      {
        LastError = GetLastError();
        FreeDesktopAppXActivationInfo(v10);
        RtlSetLastWin32Error(LastError);
      }
      *((_QWORD *)this + 77) = 0LL;
      PackagedDataForFile = CreateDesktopAppXActivationInfo((char *)this + 262, a3, (char *)this + 616);
      if ( PackagedDataForFile < 0 )
      {
        v8 = 772LL;
        goto LABEL_3;
      }
    }
  }
  return 0LL;
}
