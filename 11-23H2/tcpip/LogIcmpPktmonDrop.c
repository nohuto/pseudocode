/*
 * XREFs of LogIcmpPktmonDrop @ 0x1C01A03A4
 * Callers:
 *     LogIcmpReceiveDrop @ 0x1C01A055C (LogIcmpReceiveDrop.c)
 *     LogIcmpSendDrop @ 0x1C01A0670 (LogIcmpSendDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     IcmpToPktMonDropReason @ 0x1C019FC44 (IcmpToPktMonDropReason.c)
 *     PktMonClientHeaderInfoDropWithContext @ 0x1C01CCC54 (PktMonClientHeaderInfoDropWithContext.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
 */

char __fastcall LogIcmpPktmonDrop(
        __int64 a1,
        _DWORD *a2,
        int a3,
        __int64 a4,
        char a5,
        char a6,
        __int64 a7,
        void *Src,
        int a9,
        int a10,
        int a11)
{
  int v13; // edi
  int v14; // eax
  const void *v15; // rdx
  __int64 v16; // r9
  int v17; // r14d
  int v18; // r8d
  __int128 *v19; // r9
  char v20; // cl
  __int128 v22; // [rsp+40h] [rbp-40h] BYREF
  __int128 v23; // [rsp+50h] [rbp-30h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h]

  *(_DWORD *)((char *)&v22 + 2) = 0;
  WORD3(v22) = 0;
  v13 = (a3 != 1) + 1;
  v14 = IcmpToPktMonDropReason(a9);
  v17 = v14;
  if ( a4 && (v18 = 3, a10 == 3) )
  {
    if ( byte_1C0222880 && (a2[274] & 2) != 0 )
    {
      LODWORD(v19) = 0;
LABEL_6:
      LOBYTE(v14) = PktMonClientNblDrop((int)a2 + 1040, a4, v18, (_DWORD)v19, 1, v13, v17, a11);
    }
  }
  else
  {
    LOWORD(v14) = *(_WORD *)(v16 + 28);
    v20 = 58;
    v22 = 0LL;
    if ( (_WORD)v14 == 2 )
      v20 = 1;
    LOWORD(v22) = v14;
    v24 = 0LL;
    BYTE8(v24) = v20;
    v23 = 0LL;
    if ( v15 )
      LOBYTE(v14) = (unsigned __int8)memmove(
                                       (char *)&v22 + 8,
                                       v15,
                                       *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL));
    if ( Src )
      LOBYTE(v14) = (unsigned __int8)memmove(
                                       (char *)&v23 + 8,
                                       Src,
                                       *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 40LL) + 16LL) + 6LL));
    if ( a4 && (v18 = 8, a10 == 8) )
    {
      if ( byte_1C0222880 )
      {
        v14 = a2[274];
        if ( (v14 & 2) != 0 )
        {
          v19 = &v22;
          goto LABEL_6;
        }
      }
    }
    else
    {
      BYTE10(v24) = a5;
      LOBYTE(v14) = a6;
      BYTE11(v24) = a6;
      if ( byte_1C0222880 )
      {
        v14 = a2[274];
        if ( (v14 & 2) != 0 )
          LOBYTE(v14) = PktMonClientHeaderInfoDropWithContext(
                          (int)a2 + 1040,
                          (_DWORD)v15,
                          (unsigned int)&v22,
                          v13,
                          v17,
                          a11);
      }
    }
  }
  return v14;
}
