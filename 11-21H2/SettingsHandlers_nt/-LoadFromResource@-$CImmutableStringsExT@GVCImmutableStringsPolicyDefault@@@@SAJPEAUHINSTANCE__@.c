/*
 * XREFs of ?LoadFromResource@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18008E164
 * Callers:
 *     ?GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18008AF00 (-GetProperty@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802108CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::LoadFromResource(
        HMODULE hModule,
        unsigned __int16 a2,
        _QWORD *a3)
{
  char v4; // bl
  HRSRC Resource; // rax
  signed int LastError; // eax
  unsigned int v8; // ebx
  int v9; // ecx
  HGLOBAL v10; // rax
  unsigned __int16 *v11; // rax
  __int64 v12; // rdx
  char *v13; // rcx
  int i; // ebx
  char *v15; // rcx
  int Internal; // eax

  v4 = a2;
  Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)((a2 >> 4) + 1), 0);
  if ( !Resource
    || (v10 = LoadResource(hModule, Resource)) == 0LL
    || (v11 = (unsigned __int16 *)LockResource(v10)) == 0LL )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError )
    {
      if ( LastError > 0 )
        v8 = (unsigned __int16)LastError | 0x80070000;
    }
    else
    {
      v8 = -2147467259;
    }
    v9 = v8;
    goto LABEL_13;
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
  v8 = Internal;
  if ( Internal < 0 )
  {
    v9 = Internal;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return v8;
}
