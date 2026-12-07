/*
 * XREFs of EngAssociateSurface
 * Callers:
 *     ?StubDispEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?dhpdev@SURFACE@@QEAAXPEAUDHPDEV__@@@Z
 *     ?hdev@SURFACE@@QEAAXPEAUHDEV__@@@Z
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     HmgShareLockCheckIgnoreStockBit
 */

BOOL __stdcall EngAssociateSurface(HSURF hsurf, HDEV hdev, FLONG flHooks)
{
  BOOL v3; // ebx
  FLONG v4; // edi
  struct OBJECT *v7; // rax
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF
  SURFACE *v10; // [rsp+50h] [rbp-18h]

  v3 = 0;
  v4 = flHooks & 0xFFFFB7EF;
  if ( hdev )
  {
    SURFREF::SURFREF((SURFREF *)v9);
    v7 = HmgShareLockCheckIgnoreStockBit((struct HOBJ__ *)hsurf, 5);
    v10 = v7;
    if ( v7 )
    {
      if ( (*((_DWORD *)v7 + 28) & 0x200000) != 0 )
      {
        *((_QWORD *)v7 + 17) = 0LL;
        SURFACE::hdev(v10, hdev);
        SURFACE::dhpdev(v10, *((struct DHPDEV__ **)hdev + 221));
        v3 = 1;
        *((_DWORD *)v10 + 28) |= v4;
      }
      else
      {
        TraceLoggingWriteUnsupportedGdiUsage(3LL, *((unsigned int *)v7 + 28), 0LL, 0LL, 0LL);
      }
    }
    SURFREF::~SURFREF((SURFREF *)v9);
  }
  return v3;
}
