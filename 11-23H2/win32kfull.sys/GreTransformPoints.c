/*
 * XREFs of GreTransformPoints
 * Callers:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     NtGdiTransformPoints
 *     xxxGetUpdateRect
 *     xxxScrollWindowEx
 *     xxxSoundSentry
 *     zzzSetCaretPos
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?vQuickInit@EXFORMOBJ@@QEAAXAEAVXDCOBJ@@K@Z
 *     ?vUnlockFast@XDCOBJ@@IEAAXXZ
 */

__int64 __fastcall GreTransformPoints(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v6; // rsi
  unsigned int v8; // edi
  int v9; // ebx
  __int64 v10; // r8
  int v11; // ebx
  unsigned int v12; // eax
  _QWORD v14[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v15[4]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-28h] BYREF

  v6 = a4;
  v8 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v15, a1);
  if ( v15[0] )
  {
    if ( (int)v6 <= 0 )
    {
      v8 = 1;
      goto LABEL_13;
    }
    v9 = a5 & 0x7FFFFFFF;
    v10 = (a5 & 0x7FFFFFFF) != 0 ? 516 : 1026;
    LODWORD(v10) = v10 | 0x80000000;
    if ( a5 < 0 )
    {
      v10 = (a5 & 0x7FFFFFFF) != 0 ? 516 : 1026;
    }
    EXFORMOBJ::vQuickInit((EXFORMOBJ *)v14, (struct XDCOBJ *)v15, v10);
    if ( v14[0] )
    {
      if ( v9 && (v11 = v9 - 1) != 0 )
      {
        if ( v11 != 1 )
        {
          goto LABEL_13;
        }
        v12 = EXFORMOBJ::bXform((__int64)v14, a2, a3, v6);
      }
      else
      {
        v12 = EXFORMOBJ::bXform((__int64)v14, a2, a3, v6);
      }
      v8 = v12;
    }
  }
LABEL_13:
  if ( v15[0] )
  {
    XDCOBJ::vUnlockFast((XDCOBJ *)v15);
  }
  UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v16);
  return v8;
}
