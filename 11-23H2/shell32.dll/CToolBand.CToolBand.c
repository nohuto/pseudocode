/*
 * XREFs of ??0CToolBand@@IEAA@XZ
 * Callers:
 *     ??0CISFBand@@IEAA@XZ
 *     ??0CMenuBand@@QEAA@XZ
 * Callees:
 *     <none>
 */

CToolBand *__fastcall CToolBand::CToolBand(CToolBand *this)
{
  CToolBand *result; // rax

  *((_DWORD *)this + 22) &= ~1u;
  *((_DWORD *)this + 23) = -1;
  *(_QWORD *)this = &CToolBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CToolBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CToolBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CToolBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CToolBand::`vftable'{for `IFolderBandToolbar'};
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
