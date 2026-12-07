/*
 * XREFs of ?Update@CVisRgnTrackerProp@@QEAAXXZ
 * Callers:
 *     UpdateDirtyVisRgnTrackers
 * Callees:
 *     ?UpdateTrackerRegion@CVisRgnTrackerProp@@AEAAXKI@Z
 */

void __fastcall CVisRgnTrackerProp::Update(CVisRgnTrackerProp *this, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rdx
  unsigned int v5; // edi
  bool v7; // cl
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // r8

  v4 = (_QWORD *)*((_QWORD *)this + 2);
  v5 = 18;
  v7 = 0;
  v8 = v4[13];
  if ( v8 )
  {
    v9 = v4[3];
    if ( v9 )
    {
      v10 = *(_QWORD *)(v9 + 8);
      if ( v10 )
      {
        v7 = v8 == *(_QWORD *)(v10 + 24);
      }
    }
  }
  *((_BYTE *)this + 73) = 0;
  v11 = *(_BYTE *)(v4[5] + 31LL) & 0x10;
  if ( *((_BYTE *)this + 72) || v11 )
  {
    *((_BYTE *)this + 72) = v11 != 0;
    if ( !v7 && (*(_BYTE *)(v4[5] + 31LL) & 4) != 0 )
    {
      v5 = 26;
    }
    if ( (*((_DWORD *)this + 10) & 8) != 0 )
    {
      CVisRgnTrackerProp::UpdateTrackerRegion(this, v5, 0LL, a4);
    }
    if ( (*((_DWORD *)this + 10) & 6) != 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 31LL) & 2) != 0 )
      {
        v5 |= 4u;
      }
      CVisRgnTrackerProp::UpdateTrackerRegion(this, v5, 1LL, a4);
    }
    if ( (*((_DWORD *)this + 10) & 0xF) != 0 )
    {
      CVisRgnTrackerProp::UpdateTrackerRegion(this, 0LL, 2LL, a4);
    }
  }
}
