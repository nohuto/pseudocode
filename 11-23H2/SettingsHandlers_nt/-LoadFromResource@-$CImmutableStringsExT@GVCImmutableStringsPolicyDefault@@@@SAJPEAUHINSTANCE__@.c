/*
 * XREFs of ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18008F744
 * Callers:
 *     ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008CE70 (-GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18023E344 (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18008989C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800898E0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x18008B13C (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008F814 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(
        HMODULE hModule,
        unsigned __int16 a2,
        _QWORD *a3)
{
  char v4; // bl
  HRSRC Resource; // rax
  DWORD LastError; // eax
  int Internal; // eax
  unsigned int v9; // ebx
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  char *v13; // rcx
  int i; // ebx
  char *v15; // rcx

  v4 = a2;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)((a2 >> 4) + 1), 0);
  if ( !Resource
    || (v10 = LoadResource(hModule, Resource)) == 0LL
    || (v11 = (unsigned __int16 *)LockResource(v10)) == 0LL )
  {
    LastError = GetLastError();
    Internal = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v9 = Internal;
LABEL_8:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Internal);
    goto LABEL_9;
  }
  v12 = *v11;
  v13 = (char *)(v11 + 1);
  for ( i = v4 & 0xF; i; --i )
  {
    v15 = &v13[2 * v12];
    v12 = *(unsigned __int16 *)v15;
    v13 = v15 + 2;
  }
  Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v13, v12, a3);
  v9 = Internal;
  if ( Internal < 0 )
    goto LABEL_8;
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  return v9;
}
