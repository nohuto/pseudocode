/*
 * XREFs of NtGdiGetLinkedUFIs
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EUDCCountRegion@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HKAEBUTag@1@@Z
 *     ?GetLinkedFontUFIs@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     memmove
 */

__int64 __fastcall NtGdiGetLinkedUFIs(__int64 a1, void *a2, int a3)
{
  __int64 v3; // r14
  int LinkedFontUFIs; // ebx
  struct _UNIVERSAL_FONT_ID *v7; // rsi
  bool v8; // zf
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // ecx
  _DWORD v13[2]; // [rsp+38h] [rbp-90h] BYREF
  _QWORD v14[8]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v15[48]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v16; // [rsp+E8h] [rbp+20h] BYREF

  v3 = a3;
  LinkedFontUFIs = 0;
  v7 = 0LL;
  v8 = a3 == 0;
  if ( a3 > 0 )
  {
    if ( a2 )
    {
      if ( (unsigned int)a3 <= 0x4E2000 && 8 * a3 )
      {
        v7 = (struct _UNIVERSAL_FONT_ID *)Win32AllocPool((unsigned int)(8 * a3), 1684629063LL);
      }
      LinkedFontUFIs = (v7 != 0LL) - 1;
      goto LABEL_7;
    }
    v8 = a3 == 0;
  }
  if ( !v8 && !a2 )
  {
    LinkedFontUFIs = -1;
    goto LABEL_29;
  }
  if ( a3 < 0 && a2 )
  {
    LinkedFontUFIs = -1;
  }
LABEL_7:
  if ( LinkedFontUFIs != -1 )
  {
    DCOBJ::DCOBJ((DCOBJ *)v14, a1);
    if ( v14[0] )
    {
      v10 = SGDGetSessionState(v9);
      EUDCCountRegion::EUDCCountRegion((EUDCCountRegion *)v15, *(struct Gre::Full::SESSION_GLOBALS **)(v10 + 32));
      v11 = *(unsigned __int16 *)(v14[0] + 12LL);
      v13[0] = 3;
      v13[1] = v11;
      v16 = 0LL;
      if ( (unsigned int)RFONTOBJ::bInit(
                           (RFONTOBJ *)&v16,
                           (struct XDCOBJ *)v14,
                           0,
                           2u,
                           (const struct RFONTOBJ::Tag *)v13) )
      {
        GreAcquireSemaphore(*(_QWORD *)(v16 + 504));
      }
      if ( v16 )
      {
        LinkedFontUFIs = RFONTOBJ::GetLinkedFontUFIs((RFONTOBJ *)&v16, (struct XDCOBJ *)v14, v7, v3);
      }
      else
      {
        LinkedFontUFIs = -1;
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v16);
      EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v15);
    }
    else
    {
      LinkedFontUFIs = -1;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v14);
    if ( LinkedFontUFIs > 0 && a2 )
    {
      ProbeForWrite(a2, 8 * v3, 4u);
      if ( LinkedFontUFIs < (int)v3 )
      {
        LODWORD(v3) = LinkedFontUFIs;
      }
      memmove(a2, v7, 8LL * (int)v3);
    }
  }
LABEL_29:
  if ( v7 )
  {
    Win32FreePool(v7);
  }
  if ( LinkedFontUFIs == -1 )
  {
    EngSetLastError(8u);
  }
  return (unsigned int)LinkedFontUFIs;
}
