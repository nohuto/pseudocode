/*
 * XREFs of ?GreStartDocInternal@@YAHPEAUHDC__@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiStartDoc
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 */

__int64 __fastcall GreStartDocInternal(__int64 a1, __int64 a2, int *a3, unsigned int a4, int a5)
{
  int v6; // edi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // edi
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rdx
  Gre::Base *v18; // rcx
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD); // rdi
  DC *v20; // rcx
  __int64 v21; // [rsp+48h] [rbp-21h] BYREF
  _DWORD v22[2]; // [rsp+50h] [rbp-19h] BYREF
  XDCOBJ *v23[2]; // [rsp+58h] [rbp-11h] BYREF
  DC *v24[8]; // [rsp+68h] [rbp-1h] BYREF

  v6 = a1;
  v9 = 0;
  DCOBJ::DCOBJ((DCOBJ *)v24, a1);
  if ( !v24[0] )
  {
LABEL_32:
    DCOBJ::~DCOBJ((DCOBJ *)v24);
    return v9;
  }
  if ( *((_WORD *)v24[0] + 6) == 1 )
  {
    v14 = v6 & 0x7F0000;
    if ( v14 != 0x10000 && v14 != 6684672 )
    {
      v22[1] = *((unsigned __int16 *)v24[0] + 6);
      v15 = *((_QWORD *)v24[0] + 6);
      v21 = v15;
      v22[0] = 26;
      v16 = *(_DWORD *)(v15 + 40);
      if ( (v16 & 1) == 0 && *(_QWORD *)(v15 + 2536) && !*((_DWORD *)v24[0] + 8) && !*((_QWORD *)v24[0] + 62) )
      {
        if ( (v16 & 0x8000) != 0 )
        {
          if ( (unsigned int)PDEVOBJ::bMakeSurface((__int64)&v21, 0LL) )
          {
            v17 = v21;
            *a3 = *(_DWORD *)(*(_QWORD *)(v21 + 2528) + 112LL) & 0x2000000;
            DC::pSurface(v24[0], *(struct SURFACE **)(v17 + 2528));
            if ( *a3 )
            {
              *((_QWORD *)v24[0] + 64) = *(_QWORD *)(*(_QWORD *)(v21 + 2528) + 56LL);
            }
            DC::bSetDefaultRegion((__int64)v24[0]);
            v23[0] = 0LL;
            v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v21 + 2944);
            if ( (*(_DWORD *)(v21 + 40) & 0x8000) != 0 )
            {
              v23[0] = (XDCOBJ *)v24;
              v18 = (Gre::Base *)*((unsigned int *)v24[0] + 11);
              if ( ((unsigned __int8)v18 & 2) != 0 )
              {
                XDCOBJ::RestoreAttributesHelper((XDCOBJ *)v24);
                *((_DWORD *)v24[0] + 11) &= ~2u;
              }
            }
            if ( !UmpdSecurityGateNoUmpdObj(v18) || v19 )
            {
              LODWORD(v19) = v19(
                               (*(_QWORD *)(v21 + 2528) + 24LL) & -(__int64)(*(_QWORD *)(v21 + 2528) != 0LL),
                               *(_QWORD *)(a2 + 8),
                               a4);
            }
            RESTORESAVEDCATTRS::vDone(v23);
            v20 = v24[0];
            if ( *((_DWORD *)v24[0] + 523) != -1 )
            {
              a5 = *((_DWORD *)v24[0] + 523);
              GreExtEscapeInternal(
                (struct DCOBJ *)v24,
                0x11u,
                4u,
                (char *)&a5,
                0,
                0LL,
                (const struct RFONTOBJ::Tag *)v22);
              *((_DWORD *)v24[0] + 523) = -1;
              v20 = v24[0];
            }
            if ( (*((_DWORD *)v20 + 9) & 0x400) != 0 )
            {
              LOWORD(a5) = 1;
              GreExtEscapeInternal(
                (struct DCOBJ *)v24,
                0x21u,
                2u,
                (char *)&a5,
                0,
                0LL,
                (const struct RFONTOBJ::Tag *)v22);
              *((_DWORD *)v24[0] + 9) &= ~0x400u;
              v20 = v24[0];
            }
            if ( (_DWORD)v19 )
            {
              v9 = a4;
              *((_DWORD *)v20 + 27) = *((_DWORD *)v20 + 26);
            }
            if ( v23[0] )
            {
              XDCOBJ::vSaveAttributesAlways(v23[0]);
            }
          }
        }
        else
        {
          v9 = -1;
        }
      }
    }
    goto LABEL_32;
  }
  if ( (unsigned int)dword_1C035A1B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      a5 = 0;
      v22[0] = v12;
      v23[0] = (XDCOBJ *)0x1000000;
      LODWORD(v21) = 74780;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        byte_1C0323F9C,
        v11,
        v12,
        (__int64)&v21,
        (__int64)v23,
        (__int64)v22,
        (__int64)&a5);
    }
  }
  DCOBJ::~DCOBJ((DCOBJ *)v24);
  return 0xFFFFFFFFLL;
}
