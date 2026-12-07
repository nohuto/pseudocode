/*
 * XREFs of flagString
 * Callers:
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 * Callees:
 *     ?RtlStringCchCatA@@YAJPEAD_KPEBD@Z
 */

__int64 __fastcall flagString(__int64 a1)
{
  __int16 v1; // bx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx

  v1 = a1;
  *(_BYTE *)(SGDGetUserSessionState(a1) + 12056) = 0;
  if ( (v1 & 1) == 0 || (v3 = SGDGetUserSessionState(v2), (int)RtlStringCchCatA((char *)(v3 + 12056), v4, "|NEW") >= 0) )
  {
    if ( (v1 & 2) == 0
      || (v5 = SGDGetUserSessionState(v2), (int)RtlStringCchCatA((char *)(v5 + 12056), v6, "|INRANGE") >= 0) )
    {
      if ( (v1 & 4) == 0
        || (v7 = SGDGetUserSessionState(v2), (int)RtlStringCchCatA((char *)(v7 + 12056), v8, "|INCONTACT") >= 0) )
      {
        if ( (v1 & 0x2000) == 0
          || (v9 = SGDGetUserSessionState(v2), (int)RtlStringCchCatA((char *)(v9 + 12056), v10, "|PRIMARY") >= 0) )
        {
          if ( (v1 & 0x4000) == 0
            || (v11 = SGDGetUserSessionState(v2), (int)RtlStringCchCatA((char *)(v11 + 12056), v12, "|CONFIDENCE") >= 0) )
          {
            if ( v1 >= 0
              || (v13 = SGDGetUserSessionState(v2), (int)RtlStringCchCatA((char *)(v13 + 12056), v14, "|CANCELED") >= 0) )
            {
              if ( (v1 & 0x10) == 0
                || (v15 = SGDGetUserSessionState(v2),
                    (int)RtlStringCchCatA((char *)(v15 + 12056), v16, "|FIRSTBUTTON") >= 0) )
              {
                if ( (v1 & 0x20) == 0
                  || (v17 = SGDGetUserSessionState(v2),
                      (int)RtlStringCchCatA((char *)(v17 + 12056), v18, "|SECONDBUTTON") >= 0) )
                {
                  if ( (v1 & 0x40) != 0 )
                  {
                    v19 = SGDGetUserSessionState(v2);
                    RtlStringCchCatA((char *)(v19 + 12056), v20, "|THIRDBUTTON");
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return SGDGetUserSessionState(v2) + 12056;
}
