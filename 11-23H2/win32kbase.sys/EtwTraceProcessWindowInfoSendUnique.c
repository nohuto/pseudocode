/*
 * XREFs of ?EtwTraceProcessWindowInfoSendUnique@@YAXPEBUtagPROCESS_UIFLAG_MAP@@@Z
 * Callers:
 *     EtwTraceProcessWindowInfo
 * Callees:
 *     McTemplateK0qqmx_EtwWriteTransfer
 *     memset
 */

void __fastcall EtwTraceProcessWindowInfoSendUnique(const struct tagPROCESS_UIFLAG_MAP *a1)
{
  unsigned int v1; // ebx
  char *v3; // rcx
  __int64 v4; // r8
  char *v5; // rdx
  __int128 v6; // xmm1
  unsigned int v7; // r8d
  int v8; // r9d

  v1 = 0;
  if ( !gfProcessWindowInfoInit )
  {
    gfProcessWindowInfoInit = 1;
    memset(&gaProcessUIFlagMap, 0, 0x280uLL);
  }
  v3 = (char *)&gaProcessUIFlagMap;
  v4 = (__int64)&gaProcessUIFlagMap;
  while ( 1 )
  {
    if ( *(_DWORD *)(v4 + 24) < *((_DWORD *)v3 + 6) )
    {
      v3 = (char *)&gaProcessUIFlagMap + 32 * v1;
    }
    if ( *(_QWORD *)v4 == *(_QWORD *)a1 )
    {
      break;
    }
    ++v1;
    v4 += 32LL;
    if ( v1 >= 0x14 )
    {
      goto LABEL_8;
    }
  }
  v5 = (char *)&gaProcessUIFlagMap + 32 * v1;
  if ( !v5 )
  {
LABEL_8:
    v5 = v3;
    v6 = *((_OWORD *)a1 + 1);
    *(_OWORD *)v3 = *(_OWORD *)a1;
    *((_OWORD *)v3 + 1) = v6;
    goto LABEL_9;
  }
  v7 = *((_DWORD *)a1 + 5);
  v8 = *((_DWORD *)v5 + 5);
  *((_DWORD *)v5 + 6) = *((_DWORD *)a1 + 6);
  if ( (v8 & v7) == v7 )
  {
    return;
  }
  v4 = v8 | v7;
  *((_DWORD *)v5 + 5) = v4;
LABEL_9:
  if ( (Microsoft_Windows_Win32kEnableBits & 0x200000000000LL) != 0 )
  {
    McTemplateK0qqmx_EtwWriteTransfer(
      (__int64)(v5 + 8),
      (__int64)v5,
      v4,
      *((_DWORD *)v5 + 5),
      *((_DWORD *)v5 + 4),
      (__int64)(v5 + 8),
      *(_QWORD *)v5);
  }
}
