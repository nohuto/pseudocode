/*
 * XREFs of IPSecFindMatchingTunnelFilter @ 0x1C019791C
 * Callers:
 *     IPSecGetTunnelInfoFromIPInformation @ 0x1C0197BB0 (IPSecGetTunnelInfoFromIPInformation.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IPSecFindMatchingTunnelFilter(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *a6,
        __int64 *a7)
{
  int v7; // eax
  _QWORD *v8; // rsi
  __int64 *v10; // rdi
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // ebx
  int v15; // r8d
  const char *v16; // rdx
  unsigned int NextFilter; // eax
  __int64 v18; // rax
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  __int64 v21; // [rsp+28h] [rbp-28h] BYREF
  _WORD v22[2]; // [rsp+30h] [rbp-20h] BYREF
  int v23; // [rsp+34h] [rbp-1Ch]
  int v24; // [rsp+38h] [rbp-18h]
  int v25; // [rsp+3Ch] [rbp-14h]
  __int64 v26; // [rsp+40h] [rbp-10h]
  __int64 v27; // [rsp+48h] [rbp-8h]
  int v28; // [rsp+80h] [rbp+30h] BYREF
  __int64 v29; // [rsp+98h] [rbp+48h] BYREF

  v7 = a5;
  v8 = a6;
  v10 = a7;
  v26 = a4;
  v22[1] = 0;
  *a6 = 0LL;
  *v10 = 0LL;
  v27 = 20483LL;
  v29 = 0LL;
  v28 = 0;
  v20 = 0LL;
  v21 = 0LL;
  v25 = v7;
  v23 = 0;
  v24 = 2;
  v22[0] = a1;
  v12 = KfdEnumLayer(a1, v22, &v29, &v28);
  v14 = v12;
  if ( v12 )
  {
    v15 = v12;
    v16 = "KfdEnumLayer";
  }
  else
  {
    while ( v29 )
    {
      NextFilter = KfdGetNextFilter(&v29, &v21, &v20);
      v14 = NextFilter;
      if ( NextFilter == -2147483622 )
      {
        v29 = 0LL;
LABEL_19:
        v15 = NextFilter;
        v16 = "KfdGetNextFilter";
        goto LABEL_11;
      }
      if ( NextFilter )
        goto LABEL_19;
      v18 = v20;
      if ( a3 == *(_DWORD *)(v20 + 60) )
      {
        v13 = v21;
        if ( a2 == *(_DWORD *)(v21 + 44) )
        {
          *v10 = v21;
          *v8 = v18;
          v21 = 0LL;
          v20 = 0LL;
          break;
        }
      }
      KfdDerefFilterContext(v20);
    }
    if ( *v10 )
      goto LABEL_12;
    v14 = -1073741275;
    v16 = "IPSecFindMatchingTunnelFilter";
    v15 = -1073741275;
  }
LABEL_11:
  WfpReportSysErrorAsNtStatus(v13, (int)v16, v15);
LABEL_12:
  if ( v20 )
    KfdDerefFilterContext(v20);
  if ( v29 )
    KfdFreeEnumHandle();
  return v14;
}
