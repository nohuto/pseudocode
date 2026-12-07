/*
 * XREFs of ?GetFlickMap@@YAHPEAUtagFLICK_MAP@@@Z
 * Callers:
 *     ReadPointerDeviceSettingsFull
 * Callees:
 *     ?OpenDeviceCfgKey@@YAJKPEAGKPEAPEAXH@Z
 *     ?ReadPointerDeviceCfgStringSetting@@YAJPEAXPEBGPEAGK@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall GetFlickMap(struct tagFLICK_MAP *a1)
{
  _OWORD *v1; // rsi
  unsigned int v2; // r12d
  int PointerDeviceCfgStringSetting; // ebx
  __int128 *v6; // r14
  GUID **v7; // r15
  const WCHAR *v8; // rdx
  void *v9; // rcx
  GUID *v10; // r13
  __int128 v11; // xmm1
  __int64 v12; // rcx
  __int128 v13; // xmm0
  void *DestinationString[3]; // [rsp+38h] [rbp-D0h] BYREF
  GUID v15; // [rsp+58h] [rbp-B0h]
  __int128 v16; // [rsp+68h] [rbp-A0h]
  _QWORD v17[15]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SourceString[128]; // [rsp+F8h] [rbp-10h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  v1 = (_OWORD *)((char *)a1 + 16);
  v2 = 0;
  if ( gFlickMapMonitor )
  {
    goto LABEL_2;
  }
  v17[0] = a1;
  v17[4] = (char *)a1 + 32;
  v17[6] = (char *)a1 + 48;
  v17[8] = (char *)a1 + 64;
  v17[10] = (char *)a1 + 80;
  v17[12] = (char *)a1 + 96;
  v17[14] = (char *)a1 + 112;
  v17[2] = (char *)a1 + 16;
  if ( (unsigned int)RIMIsDefaultUILanguageRTL() != dword_1C035A024 )
  {
    v13 = xmmword_1C035A308;
    xmmword_1C035A308 = xmmword_1C035A2A8;
    dword_1C035A024 = dword_1C035A024 == 0;
    xmmword_1C035A2A8 = v13;
  }
  PointerDeviceCfgStringSetting = OpenDeviceCfgKey(
                                    0x7Cu,
                                    L"\\Software\\Microsoft\\Wisp\\Pen\\SysEventParameters\\FlickCommands",
                                    0x20019u,
                                    DestinationString,
                                    0);
  if ( PointerDeviceCfgStringSetting >= 0 )
  {
    v6 = &xmmword_1C035A2A8;
    v7 = (GUID **)v17;
    while ( PointerDeviceCfgStringSetting >= 0 )
    {
      v8 = (const WCHAR *)*((_QWORD *)v6 - 1);
      v9 = DestinationString[0];
      *(v7 - 1) = (GUID *)SourceString;
      PointerDeviceCfgStringSetting = ReadPointerDeviceCfgStringSetting(v9, v8, SourceString, 0x7Du);
      if ( PointerDeviceCfgStringSetting >= 0 )
      {
        RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], SourceString);
        v10 = *v7;
        PointerDeviceCfgStringSetting = RtlGUIDFromString((PCUNICODE_STRING)&DestinationString[1], *v7);
        if ( PointerDeviceCfgStringSetting >= 0 )
        {
          v11 = (__int128)*v10;
          v15 = *v10;
          v16 = 0LL;
          v12 = -*(_QWORD *)&v15.Data1;
          if ( !*(_QWORD *)&v15.Data1 )
          {
            v12 = *((_QWORD *)&v16 + 1) - *(_QWORD *)v15.Data4;
          }
          if ( v12 )
          {
            *v6 = v11;
          }
        }
      }
      ++v2;
      v7 += 2;
      v6 = (__int128 *)((char *)v6 + 24);
      if ( v2 >= 8 )
      {
        if ( PointerDeviceCfgStringSetting >= 0 )
        {
          gFlickMapMonitor = 1;
        }
        break;
      }
    }
    ZwClose(DestinationString[0]);
  }
  if ( gFlickMapMonitor )
  {
LABEL_2:
    PointerDeviceCfgStringSetting = 0;
    *(_OWORD *)a1 = xmmword_1C035A2A8;
    *v1 = xmmword_1C035A2C0;
    *((_OWORD *)a1 + 2) = xmmword_1C035A2D8;
    *((_OWORD *)a1 + 3) = xmmword_1C035A2F0;
    *((_OWORD *)a1 + 4) = xmmword_1C035A308;
    *((_OWORD *)a1 + 5) = xmmword_1C035A320;
    *((_OWORD *)a1 + 6) = xmmword_1C035A338;
    *((_OWORD *)a1 + 7) = xmmword_1C035A350;
  }
  return PointerDeviceCfgStringSetting >= 0;
}
