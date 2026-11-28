/*
 * XREFs of sub_18003C7B8 @ 0x18003C7B8
 * Callers:
 *     sub_18003C27C @ 0x18003C27C (sub_18003C27C.c)
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 * Callees:
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 */

__int64 __fastcall sub_18003C7B8(_QWORD *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rbx

  v2 = -2147467259;
  if ( a1 )
  {
    v3 = sub_18003CB30();
    if ( v3 )
    {
      if ( (int)sub_18003CB80() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 942LL);
      }
      else
      {
        v4 = *(_QWORD *)(v3 + 856);
        if ( v4 && (int)sub_18003CBE4(v4) >= 0 )
        {
          if ( *(_DWORD *)(v4 + 2312) >= 0x200u )
          {
            v2 = -2147024774;
          }
          else
          {
            *a1 = *(_QWORD *)(v4 + 2280);
            *(_QWORD *)(v4 + 2280) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(v4 + 2312));
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 952);
        }
        RtlReleasePebLock();
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 934LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 926);
    return 2147942487LL;
  }
}
