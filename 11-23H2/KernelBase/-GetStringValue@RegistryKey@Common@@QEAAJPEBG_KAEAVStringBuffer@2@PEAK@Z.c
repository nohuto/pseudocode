/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18002BF94
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180012C00 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18001CC94 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18002B0BC (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     GetExtensionApplicationUserModelId @ 0x180156710 (GetExtensionApplicationUserModelId.c)
 *     AppXLookupPerMachineValue @ 0x18015BBD8 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18002B544 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 */

__int64 __fastcall Common::RegistryKey::GetStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4,
        LPDWORD lpType)
{
  DWORD *v5; // rbp
  __int64 v7; // rbx
  BYTE *lpData; // rdi
  unsigned int v12; // r14d
  HKEY v13; // rcx
  LSTATUS v14; // eax
  int v15; // ecx
  DWORD v16; // edx
  bool v17; // zf
  unsigned int v18; // edi
  __int64 v20; // rdx
  int v21; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  v5 = lpType;
  LODWORD(v7) = cbData;
  while ( 1 )
  {
    lpData = (BYTE *)*((_QWORD *)a4 + 1);
    if ( lpData )
    {
      v12 = 1;
      if ( *((_DWORD *)a4 + 4) )
        v12 = *((_DWORD *)a4 + 4);
    }
    else
    {
      v12 = 0;
    }
    v13 = *this;
    cbData = 2 * v12;
    v14 = RegQueryValueExW(v13, a2, 0LL, v5, lpData, &cbData);
    v15 = v14;
    if ( v14 && v14 != 234 )
    {
      if ( v14 <= 0 )
        goto LABEL_25;
      v15 = (unsigned __int16)v14;
      goto LABEL_43;
    }
    if ( v5 && *v5 > 2 && *v5 != 7 )
      return (unsigned int)-2147023092;
    if ( (cbData & 1) != 0 )
      return (unsigned int)-2147024883;
    v16 = cbData >> 1;
    if ( cbData >> 1 )
    {
      if ( !v14 && lpData )
      {
        v7 = v16 - 1;
        if ( !*(_WORD *)&lpData[2 * v7] )
          goto LABEL_24;
        if ( v16 + 1 <= v12 )
        {
          *(_WORD *)&lpData[2 * v16] = 0;
          LODWORD(v7) = v16;
LABEL_24:
          v17 = v15 == 0;
          goto LABEL_12;
        }
        ++v16;
        v15 = 234;
      }
      else
      {
        --v16;
      }
    }
    LODWORD(v7) = v16;
    v17 = v15 == 0;
    if ( v15 > 0 )
    {
      v15 = (unsigned __int16)v15;
LABEL_43:
      v15 |= 0x80070000;
      goto LABEL_24;
    }
LABEL_12:
    if ( v17 && (unsigned int)v7 <= v12 )
    {
      if ( (unsigned int)v7 > a3 )
      {
        v20 = 653LL;
        goto LABEL_46;
      }
      if ( (unsigned int)v7 <= ((*((_DWORD *)a4 + 4) - 1) & (unsigned int)-(*((_DWORD *)a4 + 4) != 0))
        || (v21 = Common::StringBuffer::SetCapacity(a4, v7), v18 = v21, v21 >= 0) )
      {
        *(_DWORD *)a4 = v7;
        if ( (_DWORD)v7 )
          *(_WORD *)(*((_QWORD *)a4 + 1) + 2LL * (unsigned int)v7) = 0;
        return 0;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1D0,
          (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)(unsigned int)v21);
      }
      return v18;
    }
LABEL_25:
    if ( v15 != -2147024662 && (v15 || (unsigned int)v7 <= v12) )
      return (unsigned int)v15;
    if ( (unsigned int)v7 > a3 )
      break;
    v18 = Common::StringBuffer::SetCapacity(a4, v7);
    if ( (v18 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x294,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)v18);
      return v18;
    }
  }
  v20 = 659LL;
LABEL_46:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)0x80072023LL);
  return 2147950627LL;
}
