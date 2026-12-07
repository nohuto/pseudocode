/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z
 *     ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ
 *     ?GetInitialMaxxedOut@CDUISizerElement@@QEAA_NXZ
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ
 *     ?GetInitialVisibility@CDUISizerElement@@QEAA_NXZ
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  INT v2; // edi
  unsigned __int8 InitialMaxxedOut; // al
  int v4; // ecx
  int v5; // esi
  int InitialVisibility; // ecx
  unsigned int FramePersistType; // eax
  void (__fastcall ***v8)(_QWORD, int *); // rcx
  int v9; // eax
  struct IStream *v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+80h] [rbp+38h] BYREF
  int InitialSize; // [rsp+88h] [rbp+40h] BYREF
  int v14; // [rsp+90h] [rbp+48h] BYREF
  int v15; // [rsp+98h] [rbp+50h] BYREF

  *((_DWORD *)this + 70) = 1;
  if ( *((_DWORD *)this + 73) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    v2 = InitialSize;
    InitialMaxxedOut = CDUISizerElement::GetInitialMaxxedOut(this);
    v4 = *((_DWORD *)this + 64);
    v5 = InitialMaxxedOut;
    v14 = InitialMaxxedOut;
    if ( (v4 & 1) != 0 )
    {
      InitialVisibility = 1;
    }
    else if ( (v4 & 2) != 0 )
    {
      InitialVisibility = 0;
    }
    else
    {
      InitialVisibility = (unsigned __int8)CDUISizerElement::GetInitialVisibility(this);
    }
    v12 = InitialVisibility;
    *((_DWORD *)this + 69) = 0;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( (int)CElementWithSite::GetPersistStream((IUnknown **)this, FramePersistType, 0, &v11) >= 0 )
    {
      CDUISizerElement::_GetLogicalContainerSize(this, &v15);
      _ReadSizerValuesFromStream(v11, &InitialSize, &v12, &v14, (int *)this + 69, v15);
      ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
      v2 = InitialSize;
      v5 = v14;
    }
    v8 = (void (__fastcall ***)(_QWORD, int *))*((_QWORD *)this + 367);
    if ( v8 )
    {
      (**v8)(v8, &v12);
    }
    if ( (*((_DWORD *)this + 64) & 0x30000) != 0 && (unsigned __int16)*((_DWORD *)this + 64) != 0 )
    {
      v12 = *((_DWORD *)this + 64) & 1;
    }
    else
    {
      v9 = v12;
      if ( *((_DWORD *)this + 73) == 2 )
      {
        v9 = 1;
      }
      v12 = v9;
    }
    CDUISizerElement::_WriteSizeToPropBag(this, v2);
    CDUISizerElement::_WriteVisibleToPropBag(this, v12);
    CDUISizerElement::_WriteMaxxedOutToPropBag(this, v5);
    CDUISizerElement::_WriteLoadedToPropBag(this, 1);
  }
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 70) = 0;
  return 0LL;
}
