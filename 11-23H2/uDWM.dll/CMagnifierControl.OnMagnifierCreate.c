/*
 * XREFs of ?OnMagnifierCreate@CMagnifierControl@@AEAAJPEAUHWND__@@H@Z
 * Callers:
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callees:
 *     ??1MagnifierTableElement@CMagnifierControl@@QEAA@XZ
 *     ?Create@CMagnifier@@SAJPEAUHWND__@@HPEAVCVisual@@PEAPEAV1@@Z
 *     ?FindElement@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAAPEAVMagnifierTableElement@CMagnifierControl@@PEAUHWND__@@@Z
 *     ?FindWindowByHandle@CMagnifierControl@@CAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetIsMagnifier@CVisual@@QEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMagnifierControl::OnMagnifierCreate(struct CVisual **this, HWND a2, int a3)
{
  _RTL_GENERIC_TABLE *v6; // r14
  int IsMagnifier; // eax
  unsigned int v8; // edi
  int v9; // r9d
  HWND Ancestor; // rax
  struct CWindowData *WindowByHandle; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  CVisual *v14; // rcx
  volatile signed __int32 *v15; // rbx
  unsigned int v17; // [rsp+20h] [rbp-20h]
  _QWORD Buffer[2]; // [rsp+30h] [rbp-10h] BYREF
  CBaseObject *v19; // [rsp+60h] [rbp+20h] BYREF

  v19 = 0LL;
  v6 = (_RTL_GENERIC_TABLE *)(this + 7);
  if ( CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::FindElement(
         (_RTL_GENERIC_TABLE *)(this + 7),
         (__int64)a2) )
  {
    v8 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801291B8, 1LL, -2147024809, 0x265u);
    return v8;
  }
  IsMagnifier = CMagnifier::Create(a2, a3, this[5], &v19);
  v8 = IsMagnifier;
  if ( IsMagnifier < 0 )
  {
    v17 = 584;
LABEL_4:
    v9 = IsMagnifier;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801291B8, 1LL, v9, v17);
    goto LABEL_17;
  }
  Ancestor = GetAncestor(a2, 2u);
  WindowByHandle = CMagnifierControl::FindWindowByHandle(Ancestor);
  if ( !WindowByHandle )
  {
    v8 = -2147023728;
    v17 = 602;
    v9 = -2147023728;
    goto LABEL_16;
  }
  v14 = (CVisual *)*((_QWORD *)WindowByHandle + 55);
  if ( v14 )
  {
    IsMagnifier = CVisual::SetIsMagnifier(v14, v12, v13);
    v8 = IsMagnifier;
    if ( IsMagnifier < 0 )
    {
      v17 = 595;
      goto LABEL_4;
    }
  }
  else
  {
    *((_BYTE *)WindowByHandle + 675) |= 2u;
  }
  Buffer[0] = a2;
  v15 = (volatile signed __int32 *)v19;
  Buffer[1] = v19;
  if ( v19 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v19 + 2);
    v15 = (volatile signed __int32 *)v19;
  }
  if ( !RtlInsertElementGenericTable(v6, Buffer, 0x10u, 0LL) )
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801291B8, 1LL, -2147024882, 0x25Fu);
    CMagnifierControl::MagnifierTableElement::~MagnifierTableElement((CMagnifierControl::MagnifierTableElement *)Buffer);
    goto LABEL_18;
  }
  _InterlockedIncrement(v15 + 2);
  CMagnifierControl::MagnifierTableElement::~MagnifierTableElement((CMagnifierControl::MagnifierTableElement *)Buffer);
LABEL_17:
  v15 = (volatile signed __int32 *)v19;
LABEL_18:
  if ( v15 )
  {
    CBaseObject::Release((CBaseObject *)v15);
  }
  return v8;
}
