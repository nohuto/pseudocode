/*
 * XREFs of ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 * Callers:
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 * Callees:
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bAllowDDICall@PDEVOBJ@@QEAAHXZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     _guard_dispatch_icall_nop
 *     HmgDecrementShareReferenceCountEx
 */

void __fastcall PDEVOBJ::vDisableSurface(PDEVOBJ *this, char a2)
{
  __int64 v2; // rbx
  struct SURFACE *v5; // rdx
  void (__fastcall *v6)(_QWORD); // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  v9 = v2;
  if ( (*(_DWORD *)(v2 + 40) & 0x80000) == 0 && qword_1C028CB00 )
  {
    qword_1C028CB00(v2);
  }
  if ( qword_1C028CBB8 && (int)qword_1C028CBB8() >= 0 && qword_1C028CBC0 )
  {
    qword_1C028CBC0(*(_QWORD *)this);
  }
  v5 = *(struct SURFACE **)(*(_QWORD *)this + 2528LL);
  if ( v5 && a2 )
  {
    SURFREF::SURFREF((SURFREF *)v7, v5);
    HmgDecrementShareReferenceCountEx(*(_QWORD *)(*(_QWORD *)this + 2528LL), 0LL);
    *(_QWORD *)(*(_QWORD *)this + 2528LL) = 0LL;
    if ( (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v9) )
    {
      HmgDecrementShareReferenceCountEx(v8, 0LL);
      v8 = 0LL;
      v6 = *(void (__fastcall **)(_QWORD))(v2 + 2696);
      if ( v6 )
      {
        v6(*(_QWORD *)(*(_QWORD *)this + 1768LL));
      }
    }
    else
    {
      SURFREF::bDeleteSurface((SURFREF *)v7);
    }
    SURFREF::~SURFREF((SURFREF *)v7);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)this + 2528LL) = 0LL;
  }
}
