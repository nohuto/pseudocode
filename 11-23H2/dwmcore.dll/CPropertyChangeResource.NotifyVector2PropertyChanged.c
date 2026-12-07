/*
 * XREFs of ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector2@@@Z
 * Callers:
 *     ?NotifyCurrentPropertyValues@CVisual@@MEBAJI@Z
 *     ?NotifyPropertyChanged@CPropertyChangeResource@@IEBAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 *     ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXMM@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPropertyChangeResource::NotifyVector2PropertyChanged(
        CPropertyChangeResource *this,
        unsigned int a2,
        const struct D2DVector2 *a3)
{
  __int64 v3; // r10
  unsigned __int32 v4; // ebx
  int v6; // eax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  _QWORD v15[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 6);
  v4 = 0;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 76) )
    {
      if ( *((_DWORD *)this + 16) )
      {
        v6 = *((_DWORD *)this + 18);
        if ( _bittest(&v6, a2) )
        {
          v8 = *((_QWORD *)this + 2);
          v16 = *(_QWORD *)a3;
          v9 = *(_QWORD *)(v8 + 1240);
          v15[0] = *(unsigned int *)(v3 + 76);
          v10 = *(_QWORD *)(v9 + 40);
          v15[1] = *((unsigned int *)this + 16);
          LODWORD(v14) = a2;
          LOWORD(v13) = 2;
          v11 = CoreUICallSend(v10, (__int64)v15, 2LL, 14LL, v13, (__int64)&unk_18033C08D, v14, &v16);
          v4 = v11;
          if ( v11 == -2018375675 )
          {
            return 0;
          }
          else if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x11Du, 0LL);
          }
        }
      }
    }
  }
  return v4;
}
