/*
 * XREFs of ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XFERDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ??1XFERDCOBJ@@QEAA@XZ
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreExtEscape(__int64 a1, unsigned int a2, unsigned int a3, char *a4, unsigned int a5, char *a6)
{
  unsigned int v10; // ebx
  int v12; // [rsp+48h] [rbp-91h] BYREF
  int v13; // [rsp+4Ch] [rbp-8Dh]
  _QWORD v14[4]; // [rsp+58h] [rbp-81h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v16[14]; // [rsp+98h] [rbp-41h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v14, a1);
  v10 = 0;
  if ( v14[0] )
  {
    v13 = *(unsigned __int16 *)(v14[0] + 12LL);
    v12 = 25;
    v10 = GreExtEscapeInternal((struct DCOBJ *)v14, a2, a3, a4, a5, a6, (const struct RFONTOBJ::Tag *)&v12);
  }
  else
  {
    XFERDCOBJ::XFERDCOBJ((XFERDCOBJ *)v16, a1);
    if ( v16[0] )
    {
      v13 = *(unsigned __int16 *)(v16[0] + 12LL);
      v12 = 25;
      v10 = GreExtEscapeInternal((struct DCOBJ *)v16, a2, a3, a4, a5, a6, (const struct RFONTOBJ::Tag *)&v12);
    }
    XFERDCOBJ::~XFERDCOBJ((XFERDCOBJ *)v16);
  }
  if ( v14[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v14);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v15);
  return v10;
}
