/*
 * XREFs of NtGdiFONTOBJ_pQueryGlyphAttrs
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     _tlgKeywordOn
 *     Feature_1490005307__private_IsEnabledDeviceUsage
 *     FONTOBJ_pQueryGlyphAttrs
 *     memmove
 *     W32GetThreadWin32Thread
 */

char *__fastcall NtGdiFONTOBJ_pQueryGlyphAttrs(__int64 a1, ULONG a2)
{
  struct _W32THREAD *ThreadWin32Thread; // rax
  struct UMPDOBJ *v5; // rdi
  struct PFT *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  char *v11; // rbx
  PFD_GLYPHATTR GlyphAttrs; // rax
  PFD_GLYPHATTR v13; // r14
  unsigned int cjThis; // esi
  char *v15; // rax
  int v16; // [rsp+40h] [rbp-78h] BYREF
  char v17[8]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-58h] BYREF
  struct UMPDOBJ *v20; // [rsp+80h] [rbp-38h]
  int v21; // [rsp+D0h] [rbp+18h] BYREF
  int v22; // [rsp+D8h] [rbp+20h] BYREF

  ThreadWin32Thread = (struct _W32THREAD *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v19, ThreadWin32Thread);
  v5 = v20;
  v18[1] = v20;
  if ( !v20 || (v6 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v20, a1)) == 0LL )
  {
LABEL_8:
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v19);
    return 0LL;
  }
  if ( (unsigned int)Feature_1490005307__private_IsEnabledDeviceUsage() && a2 > 1 )
  {
    if ( (unsigned int)dword_1C035A1B8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
      {
        v21 = 0;
        v22 = 0;
        v18[0] = 0x1000000LL;
        v16 = 117761;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v7,
          byte_1C0323F9C,
          v8,
          v9,
          (__int64)&v16,
          (__int64)v18,
          (__int64)&v22,
          (__int64)&v21);
      }
    }
    goto LABEL_8;
  }
  v11 = 0LL;
  if ( *((_QWORD *)v5 + 42) )
  {
    v11 = (char *)*((_QWORD *)v5 + 42);
  }
  else
  {
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v17, v6);
    UMPDAcquireRFONTSem((struct RFONTOBJ *)v17, v5, 0, 0, 0LL);
    GlyphAttrs = FONTOBJ_pQueryGlyphAttrs((FONTOBJ *)v6, a2);
    v13 = GlyphAttrs;
    if ( GlyphAttrs )
    {
      cjThis = GlyphAttrs->cjThis;
      v15 = UMPDOBJ::_AllocUserMem(v5, GlyphAttrs->cjThis, 0);
      v11 = v15;
      if ( v15 )
      {
        memmove(v15, v13, cjThis);
        *((_QWORD *)v5 + 42) = v11;
      }
    }
    UMPDReleaseRFONTSem((struct RFONTOBJ *)v17, v5, 0LL, 0LL, 0LL);
    RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)v17);
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v19);
  return v11;
}
