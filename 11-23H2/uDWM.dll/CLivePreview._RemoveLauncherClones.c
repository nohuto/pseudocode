/*
 * XREFs of ?_RemoveLauncherClones@CLivePreview@@AEAAJXZ
 * Callers:
 *     ?DeActivate@CLivePreview@@QEAAJ_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@VisualCollection@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CLivePreview::_RemoveLauncherClones(CLivePreview *this)
{
  unsigned int v1; // ebp
  int v2; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  struct CVisual *v7; // rdx
  int v8; // eax
  CBaseObject *v9; // rcx

  v1 = 0;
  v2 = *((_DWORD *)this + 84) - 1;
  v4 = v2;
  if ( v2 >= 0 )
  {
    v5 = 40LL * v2;
    do
    {
      v6 = *((_QWORD *)this + 39);
      if ( *(_DWORD *)(*(_QWORD *)(v6 + v5) + 132LL) == 6 )
      {
        v7 = *(struct CVisual **)(v6 + v5 + 8);
        if ( v7 )
        {
          v8 = VisualCollection::Remove((VisualCollection *)(*((_QWORD *)v7 + 3) + 32LL), v7);
          v1 = v8;
          if ( v8 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x77Cu);
          }
          v9 = *(CBaseObject **)(*((_QWORD *)this + 39) + v5 + 8);
          if ( v9 )
          {
            CBaseObject::Release(v9);
            *(_QWORD *)(*((_QWORD *)this + 39) + v5 + 8) = 0LL;
          }
        }
      }
      v5 -= 40LL;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return v1;
}
