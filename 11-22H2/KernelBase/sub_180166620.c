/*
 * XREFs of sub_180166620 @ 0x180166620
 * Callers:
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     FormatMessageW @ 0x180022100 (FormatMessageW.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180166620(ULONG *a1, int a2, int *a3)
{
  ULONG v4; // ecx
  __int64 result; // rax
  ULONG v7; // ecx
  ULONG v8; // ecx
  ULONG v9; // ecx
  ULONG v10; // ecx
  ULONG v11; // ecx
  ULONG v12; // ecx
  ULONG v13; // ecx
  const EVENT_DESCRIPTOR *v14; // rbx
  ULONG v15; // eax
  NTSTATUS v16; // ecx
  DWORD v17; // eax
  _WORD *v18; // rcx
  int v19; // r8d
  int v20; // eax
  _WORD v21[2]; // [rsp+48h] [rbp-9h] BYREF
  ULONG v22; // [rsp+4Ch] [rbp-5h] BYREF
  WCHAR Buffer[4]; // [rsp+50h] [rbp-1h] BYREF
  ULONGLONG RegHandle; // [rsp+58h] [rbp+7h] BYREF
  __int64 *v25; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+68h] [rbp+17h]
  ULONG *v27; // [rsp+70h] [rbp+1Fh]
  __int64 v28; // [rsp+78h] [rbp+27h]
  _WORD *v29; // [rsp+80h] [rbp+2Fh]
  int v30; // [rsp+88h] [rbp+37h]
  int v31; // [rsp+8Ch] [rbp+3Bh]
  __int64 v32; // [rsp+90h] [rbp+3Fh] BYREF
  int v33; // [rsp+98h] [rbp+47h]
  __int16 v34; // [rsp+9Ch] [rbp+4Bh]

  v4 = a1[1];
  v33 = 4063308;
  v34 = 0;
  v32 = 0x4C0055004E003CLL;
  v21[0] = 0;
  if ( v4 )
  {
    result = 100LL;
    v7 = v4 - 100;
    if ( v7 )
    {
      v8 = v7 - 100;
      if ( v8 )
      {
        v9 = v8 - 100;
        if ( v9 )
        {
          v10 = v9 - 100;
          if ( v10 )
          {
            v11 = v10 - 100;
            if ( v11 )
            {
              v12 = v11 - 100;
              if ( v12 )
              {
                v13 = v12 - 100;
                if ( v13 )
                {
                  if ( v13 != 100 )
                    return result;
                  v14 = &stru_18034BFA0;
                }
                else
                {
                  v14 = (const EVENT_DESCRIPTOR *)&unk_18034BF80;
                }
              }
              else
              {
                v14 = (const EVENT_DESCRIPTOR *)&unk_18034C010;
              }
            }
            else
            {
              v14 = (const EVENT_DESCRIPTOR *)&unk_18034BFD0;
            }
          }
          else
          {
            v14 = (const EVENT_DESCRIPTOR *)&unk_18034BF60;
          }
        }
        else
        {
          v14 = (const EVENT_DESCRIPTOR *)&unk_18034BE80;
        }
      }
      else
      {
        v14 = (const EVENT_DESCRIPTOR *)&unk_18034BEA0;
      }
    }
    else
    {
      v14 = (const EVENT_DESCRIPTOR *)&unk_18034C050;
    }
  }
  else
  {
    v14 = (const EVENT_DESCRIPTOR *)&unk_18034C060;
  }
  v15 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    if ( a2 == -805264767 || a2 == -805264766 || a2 == -805264765 || a2 == -805264764 )
    {
      v15 = 4400;
      goto LABEL_52;
    }
    if ( a2 >= 0 )
    {
      v16 = 0;
LABEL_50:
      v15 = RtlNtStatusToDosError(v16);
      goto LABEL_52;
    }
    if ( a2 > -2147009284 )
    {
      switch ( a2 )
      {
        case -2147009280:
          v16 = -1073740695;
          goto LABEL_50;
        case -2147009265:
          v16 = -1073740663;
          goto LABEL_50;
        case -2147009190:
          v16 = -1073740649;
          goto LABEL_50;
      }
    }
    else
    {
      switch ( a2 )
      {
        case -2147009284:
          v16 = -1073740702;
          goto LABEL_50;
        case -2147024894:
          v16 = -1073741809;
          goto LABEL_50;
        case -2147024893:
          v16 = -1073741766;
          goto LABEL_50;
        case -2147024891:
          v16 = -1073741790;
          goto LABEL_50;
        case -2147024882:
          v16 = -1073741670;
          goto LABEL_50;
        case -2147024846:
          v16 = -1073741637;
          goto LABEL_50;
        case -2147024809:
          v16 = -1073741811;
          goto LABEL_50;
        case -2147023559:
          v16 = -1073741492;
          goto LABEL_50;
      }
    }
    v16 = -1073741499;
    goto LABEL_50;
  }
LABEL_52:
  v22 = v15;
  v17 = FormatMessageW(0x1300u, 0LL, v15, 0, Buffer, 0, 0LL);
  if ( v17 )
  {
    v18 = *(_WORD **)Buffer;
    v19 = 2 * v17 + 2;
  }
  else
  {
    v18 = v21;
    v19 = 2;
    *(_QWORD *)Buffer = v21;
  }
  v20 = *a3;
  if ( *a3 && *((_QWORD *)a3 + 1) )
  {
    v25 = (__int64 *)*((_QWORD *)a3 + 1);
    v26 = (unsigned int)(2 * v20 + 2);
  }
  else
  {
    v26 = 14LL;
    v25 = &v32;
  }
  v29 = v18;
  v30 = v19;
  v27 = &v22;
  v28 = 4LL;
  v31 = 0;
  if ( !EtwEventRegister(&stru_18029C3E8, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, v14, 3u, (PEVENT_DATA_DESCRIPTOR)&v25);
    EtwEventUnregister(RegHandle);
  }
  result = (__int64)v21;
  if ( *(_WORD **)Buffer != v21 )
    return (__int64)LocalFree(*(HLOCAL *)Buffer);
  return result;
}
