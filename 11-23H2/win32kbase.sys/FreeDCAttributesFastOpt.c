/*
 * XREFs of ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 * Callers:
 *     ?FreeDCAttributes@@YAXPEAVDC@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?SaveAttributes@DC@@QEAAHPEAU_DC_ATTR@@@Z
 *     HmgFreeDcAttr
 *     HmgFreeDcAttrFastOpt
 *     HmgPentryFromPobj
 */

void __fastcall FreeDCAttributesFastOpt(GdiHandleEntryDirectory ***a1, struct DC *a2)
{
  __int64 EntryFromObject; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v8; // rsi
  __int64 ProcessWow64Process; // rax
  int v10; // ecx
  unsigned __int64 v11; // rbx
  struct _DC_ATTR *v12; // rbx
  __int64 v13; // [rsp+40h] [rbp-18h]

  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    EntryFromObject = (__int64)GdiHandleManager::GetEntryFromObject(a1[1001], a2);
  }
  else
  {
    EntryFromObject = HmgPentryFromPobj(a2);
  }
  v5 = *(_QWORD *)(EntryFromObject + 16);
  v6 = EntryFromObject;
  if ( v5 )
  {
    CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
    {
      ProcessWow64Process = PsGetProcessWow64Process(*CurrentProcessWin32Process);
      v10 = *((_DWORD *)v8 + 73);
      if ( ProcessWow64Process )
      {
        v11 = (unsigned int)__ROR4__(v5, 32 - (v10 & 0x1F));
      }
      else
      {
        v11 = __ROR8__(v5, 64 - (v10 & 0x3Fu));
      }
      v12 = (struct _DC_ATTR *)(*((unsigned int *)v8 + 73) ^ v11);
      if ( v12 )
      {
        *(_QWORD *)(v6 + 16) = 0LL;
        if ( (*((_DWORD *)a2 + 11) & 2) == 0 )
        {
          DC::SaveAttributes(a2, v12);
        }
        if ( IsGlobalsOptimizationFeatureEnabled() )
        {
          HmgFreeDcAttrFastOpt((struct Gre::Base::SESSION_GLOBALS *)a1, (__int64)v12);
        }
        else
        {
          HmgFreeDcAttr((__int64)v12);
        }
      }
    }
    else
    {
      LODWORD(v13) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"win32kfull.sys", 356LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v13);
    }
  }
}
