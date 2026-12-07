/*
 * XREFs of ACPICheckForInterruptStorm
 * Callers:
 *     ACPIInterruptDispatchEventDpc
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPICheckForInterruptStorm(unsigned int a1)
{
  __int64 v1; // r8
  char *v2; // rcx
  int v3; // r10d
  __int16 v4; // dx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // r8
  char *v8; // rcx
  char v9; // dl

  v1 = 3LL * a1;
  v2 = (char *)&GpePinCount + 12 * a1;
  v3 = *(_DWORD *)v2;
  if ( *(_DWORD *)v2 == -1 )
  {
    v2[8] |= 8u;
  }
  v4 = *((_WORD *)&GpePinCount + 2 * v1 + 2);
  if ( v4 == -1 )
  {
    v2[8] |= 4u;
  }
  v5 = InterruptCaptureEpoch;
  result = (unsigned int)(v3 + 1);
  *((_DWORD *)&GpePinCount + v1) = result;
  *((_WORD *)&GpePinCount + 2 * v1 + 2) = v4 + 1;
  if ( v5 )
  {
    result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5;
    if ( (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5) < 0x989680 )
    {
      return result;
    }
    result = (__int64)&unk_14008A266;
    v7 = 256LL;
    do
    {
      v8 = (char *)(result + 2);
      if ( *(_WORD *)(result - 2) > 0x3E8u || (v9 = *v8, (*v8 & 4) != 0) )
      {
        ++*(_WORD *)result;
        v9 = *v8 | 1;
      }
      else
      {
        *(_WORD *)result = 0;
      }
      *(_WORD *)(result - 2) = 0;
      result += 12LL;
      *v8 = v9 & 0xFB;
      --v7;
    }
    while ( v7 );
  }
  InterruptCaptureEpoch = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  return result;
}
