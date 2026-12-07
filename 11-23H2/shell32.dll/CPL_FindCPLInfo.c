/*
 * XREFs of ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z
 * Callers:
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z
 * Callees:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CPL_ParseCommandLine
 *     DuplicateIcon
 */

__int64 __fastcall CPL_FindCPLInfo(unsigned __int16 *a1, __int64 a2, HICON *a3, int *a4)
{
  HRESULT v7; // ebx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-B8h] BYREF
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v13[260]; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t v14[262]; // [rsp+25Ch] [rbp+15Ch] BYREF
  char *v15; // [rsp+468h] [rbp+368h] BYREF

  v7 = -2147467259;
  if ( (_BYTE)a2 )
  {
    v7 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x40004u, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, HICON *, int *))(*(_QWORD *)v11 + 32LL))(
             v11,
             a1,
             &hIcon,
             a4);
      if ( v7 >= 0 )
      {
        *a3 = DuplicateIcon(0LL, hIcon);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    CPL_ParseCommandLine(v13, a2, &v12, v14, (__int64)ppv, &v15, a1, 1);
    if ( (unsigned int)LoadAndFindApplet((struct CPLMODULE **)&hIcon, a3, a4, (const struct CPLEXECINFO *)&v12, 0) )
    {
      CPL_ReleaseModuleReference((struct CPLMODULE *)hIcon);
      return 0;
    }
  }
  return (unsigned int)v7;
}
