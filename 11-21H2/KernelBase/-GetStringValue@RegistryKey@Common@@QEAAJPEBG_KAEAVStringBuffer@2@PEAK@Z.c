/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18001DAA0
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x18001803C (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CE74 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18001D7F4 (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     AppXLookupPerMachineValue @ 0x18012D738 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z @ 0x18001DB68 (-GetStringValue@RegistryKey@Common@@QEAAJPEBGKPEAKPEAG1@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DD60 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DDD0 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 */

int __fastcall Common::RegistryKey::GetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4,
        LPDWORD a5)
{
  DWORD *lpType; // r15
  unsigned __int16 *v10; // rax
  unsigned int v11; // ebx
  int result; // eax
  int v13; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+68h] [rbp+20h] BYREF

  lpType = a5;
  while ( 1 )
  {
    v10 = (unsigned __int16 *)*((_QWORD *)a4 + 1);
    if ( v10 )
    {
      v11 = 1;
      if ( *((_DWORD *)a4 + 4) )
        v11 = *((_DWORD *)a4 + 4);
    }
    else
    {
      v11 = 0;
    }
    result = Common::RegistryKey::GetStringValue(this, a2, v11, &v16, v10, lpType);
    if ( !result && v16 <= v11 )
      break;
    if ( result != -2147024662 && (result || v16 <= v11) )
      return result;
    if ( v16 > a3 )
    {
      v14 = 659LL;
      goto LABEL_20;
    }
    v13 = Common::StringBuffer::SetCapacity(a4, v16);
    if ( v13 < 0 )
    {
      v14 = 660LL;
      goto LABEL_21;
    }
  }
  if ( v16 <= a3 )
    return Common::StringBuffer::SetLength(a4, v16);
  v14 = 653LL;
LABEL_20:
  v13 = -2147016669;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)(unsigned int)v13);
  return v13;
}
