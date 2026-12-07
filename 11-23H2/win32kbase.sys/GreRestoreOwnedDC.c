/*
 * XREFs of GreRestoreOwnedDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     EngSetLastError
 *     HmgPentryFromPobj
 */

__int64 __fastcall GreRestoreOwnedDC(struct HOBJ__ *a1, int a2)
{
  unsigned int v3; // ebx
  struct OBJECT *v4; // rdi
  __int64 v6; // rcx
  unsigned int v7; // eax
  struct OBJECT *v8[8]; // [rsp+30h] [rbp-48h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v8, a1);
  v3 = 0;
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    v4 = v8[0];
    if ( !v8[0]
      || (*((_DWORD *)GdiHandleManager::GetEntryFromObject(*((GdiHandleEntryDirectory ***)v8[2] + 1001), v8[0]) + 2) & 0xFFFFFFFE) == 0 )
    {
LABEL_4:
      EngSetLastError(6u);
      goto LABEL_5;
    }
  }
  else
  {
    if ( !v8[0] || (*(_DWORD *)(HmgPentryFromPobj((_DWORD *)v8[0]) + 8) & 0xFFFFFFFE) == 0 )
    {
      goto LABEL_4;
    }
    v4 = v8[0];
  }
  if ( *((unsigned __int16 *)v4 + 6) <= 1u )
  {
    v3 = GrepRestoreDCOBJ((struct XDCOBJ *)v8, a2);
  }
  else
  {
    v6 = *((_QWORD *)v4 + 6);
    if ( v6 )
    {
      v7 = *(_DWORD *)(v6 + 40);
    }
    else
    {
      v7 = 0;
    }
    TraceLoggingWriteUnsupportedGdiUsage(8LL, v7, *((unsigned __int16 *)v4 + 6), 0LL, 0LL);
  }
LABEL_5:
  DCOBJ::~DCOBJ((DCOBJ *)v8);
  return v3;
}
