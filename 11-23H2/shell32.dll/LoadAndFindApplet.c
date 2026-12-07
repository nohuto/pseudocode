/*
 * XREFs of ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z
 * Callers:
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     memset_0
 */

__int64 __fastcall LoadAndFindApplet(
        struct CPLMODULE **a1,
        HICON *a2,
        int *a3,
        const struct CPLEXECINFO *a4,
        unsigned int a5)
{
  struct CPLMODULE **v6; // r15
  unsigned int v7; // edi
  unsigned int v8; // ebx
  int *v10; // r14
  struct CPLMODULE *CPLModule; // rax
  struct CPLMODULE *v12; // rbp
  unsigned int *v13; // rax
  const WCHAR *v14; // r12
  unsigned int v15; // r14d
  int v16; // eax
  const WCHAR *v17; // rdx
  char **ItemPtr; // rax
  HICON *v19; // rax
  WCHAR pszMenu[264]; // [rsp+40h] [rbp-268h] BYREF

  v6 = a1;
  v7 = 0;
  v8 = 0;
  v10 = a3;
  CPLModule = CPL_LoadCPLModule((WCHAR *)a4 + 2, a5);
  v12 = CPLModule;
  if ( CPLModule )
  {
    v13 = (unsigned int *)*((_QWORD *)CPLModule + 70);
    if ( v13 )
    {
      v14 = (const WCHAR *)((char *)a4 + 524);
      if ( *((_WORD *)a4 + 262) )
      {
        v15 = *v13;
        if ( *v14 == 64 && (v16 = StrToIntW((PCWSTR)a4 + 263), v7 = v16, v16 >= 0) && v16 < v15 )
        {
          v8 = 1;
        }
        else
        {
          v17 = (const WCHAR *)*((_QWORD *)a4 + 131);
          if ( v17 && !StrCmpICW(L"Setup", v17) )
          {
            CPL_CallEntry((HANDLE *)v12, 0LL, 0xC8u, 0LL, 0LL);
          }
          v7 = 0;
          if ( v15 )
          {
            do
            {
              memset_0(pszMenu, 0, 0x208uLL);
              ItemPtr = (char **)DSA_GetItemPtr(*((HDSA *)v12 + 70), v7);
              StringCchCopyW((char *)pszMenu, 260LL, *ItemPtr);
              SHStripMneumonicW(pszMenu);
              if ( !lstrcmpiW(v14, pszMenu) )
              {
                break;
              }
              if ( v15 == 1 )
              {
                break;
              }
              ++v7;
            }
            while ( v7 < v15 );
            v6 = a1;
            if ( v7 < v15 )
            {
              v8 = 1;
            }
          }
        }
        if ( !v8 )
        {
          CPL_ReleaseModuleReference(v12);
          *v6 = 0LL;
          return v8;
        }
        v10 = a3;
      }
      else
      {
        v8 = 1;
      }
      if ( a2 )
      {
        v19 = (HICON *)DSA_GetItemPtr(*((HDSA *)v12 + 70), v7);
        *a2 = CopyIcon(v19[5]);
      }
      *v10 = v7;
      *v6 = v12;
    }
  }
  return v8;
}
