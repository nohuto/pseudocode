/*
 * XREFs of ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 * Callers:
 *     ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     CLIPOBJ_ppoGetPath
 *     VerifierCLIPOBJ_ppoGetPath
 * Callees:
 *     ?bDiagonalizePath@RTP_PATHMEMOBJ@@QEAAHPEAVEPATHOBJ@@@Z
 *     ?vLock@EPATHOBJ@@QEAAXPEAUHPATH__@@@Z
 *     __security_check_cookie
 */

struct _PATHOBJ *__fastcall XCLIPOBJ::ppoGetPath(XCLIPOBJ *this)
{
  EPATHOBJ *v2; // rbx
  _BYTE v4[16]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v5[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v7; // [rsp+B8h] [rbp-48h]

  v2 = (EPATHOBJ *)Win32AllocPool(80LL, 1869639751LL);
  if ( v2 )
  {
    PATHMEMOBJ::PATHMEMOBJ((__int64)v5);
    if ( *((_QWORD *)&v5[0] + 1) )
    {
      EXFORMOBJ::EXFORMOBJ((__int64)v4, 1LL, 8LL);
      PATHMEMOBJ::PATHMEMOBJ((__int64)v6);
      if ( v7
        && (unsigned int)RGNOBJ::bCreate((__int64)this + 56, (__int64)v6, (__int64)v4)
        && (unsigned int)RTP_PATHMEMOBJ::bDiagonalizePath((RTP_PATHMEMOBJ *)v6, (struct EPATHOBJ *)v5) )
      {
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v6);
        *(_OWORD *)v2 = v5[0];
        *((_OWORD *)v2 + 1) = v5[1];
        *((_OWORD *)v2 + 2) = v5[2];
        *((_OWORD *)v2 + 3) = v5[3];
        *((_OWORD *)v2 + 4) = v5[4];
        EPATHOBJ::vLock(v2, **((struct HPATH__ ***)&v5[0] + 1));
        *(_QWORD *)v2 = *(_QWORD *)&v5[0];
        PATHMEMOBJ::~PATHMEMOBJ((__int64)v5);
        return (struct _PATHOBJ *)v2;
      }
      Win32FreePool(v2);
      PATHMEMOBJ::~PATHMEMOBJ((__int64)v6);
    }
    else
    {
      Win32FreePool(v2);
    }
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v5);
  }
  return 0LL;
}
