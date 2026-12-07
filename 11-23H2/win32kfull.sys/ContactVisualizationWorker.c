/*
 * XREFs of ?ContactVisualizationWorker@@YAHKPEAX_KHK@Z
 * Callers:
 *     EditionContactVisualization
 * Callees:
 *     ?DeferPointerCursorOperation@@YAXPEBUtagPOINTER_INFO@@AEBUtagPOINTERCURSORDATA@@@Z
 *     ?GetWindowBarrelVisualizationSetting@Feedback@@YAHAEBUtagPOINTER_INFO@@H@Z
 *     ?GetWindowVisualizationSetting@Feedback@@YAHAEBUtagPOINTER_INFO@@HHHPEAH@Z
 *     ?PointerEventIntToDigitizerContactInfo@Feedback@@YAXPEBUtagPOINTEREVENTINT@@HHHPEAUtagDIGITIZER_CONTACT_INFO@@@Z
 *     ?SwitchMouseCursors@@YAXK_N@Z
 *     _GetPointerDeviceType
 *     DwmAsyncSendTouchContacts
 *     FeedbackGetWindowSetting
 *     IsCurrentDesktopComposed
 */

_BOOL8 __fastcall ContactVisualizationWorker(unsigned int a1, char *a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v5; // rbx
  int v6; // r14d
  char *v7; // rdi
  void *v8; // r12
  __int64 v9; // r15
  int v10; // esi
  __int64 v11; // rdx
  __int64 hwndTarget; // rcx
  __int64 v13; // r8
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 ContactVisualizationPointerEventInt; // rax
  struct tagPOINTER_INFO *v18; // rbx
  POINTER_FLAGS pointerFlags; // ecx
  POINTER_FLAGS v20; // eax
  int v21; // esi
  __int64 v22; // rax
  unsigned __int8 v23; // di
  __int64 v24; // rcx
  __int64 v25; // rax
  int pointerType; // ecx
  BOOL v27; // edi
  __int64 v28; // rdx
  __int64 v29; // rsi
  _BOOL8 v30; // rdx
  Feedback *v31; // rbx
  int v32; // eax
  __int64 i; // rdi
  __int64 v34; // rbx
  unsigned int v35; // esi
  void *v36; // rax
  int v38; // [rsp+30h] [rbp-48h] BYREF
  int v39; // [rsp+34h] [rbp-44h]
  int v40; // [rsp+38h] [rbp-40h] BYREF
  int v41; // [rsp+3Ch] [rbp-3Ch]
  Feedback *v42; // [rsp+40h] [rbp-38h]
  _DWORD v43[4]; // [rsp+48h] [rbp-30h] BYREF
  _DWORD v44[8]; // [rsp+58h] [rbp-20h] BYREF
  int v45; // [rsp+C0h] [rbp+48h] BYREF
  char *v46; // [rsp+C8h] [rbp+50h]
  __int64 v47; // [rsp+D0h] [rbp+58h]
  int v48; // [rsp+D8h] [rbp+60h]

  v48 = a4;
  v47 = a3;
  v46 = a2;
  v5 = a1;
  v6 = 0;
  v41 = 0;
  v7 = a2;
  v8 = 0LL;
  v9 = a1;
  v10 = *(_DWORD *)UPDWORDPointer(8216LL);
  v39 = v10;
  if ( (unsigned int)IsCurrentDesktopComposed() )
  {
    v8 = (void *)Win32AllocPoolZInit(40 * v5, 1987081045LL);
  }
  v14 = 0LL;
  if ( (_DWORD)v5 )
  {
    v15 = v47;
    do
    {
      v40 = 0;
      v16 = SGDGetUserSessionState(hwndTarget, v11, v13);
      ContactVisualizationPointerEventInt = CTouchProcessor::GetContactVisualizationPointerEventInt(
                                              *(_QWORD *)(v16 + 3432),
                                              (__int64)v7,
                                              (__int64)&v40);
      v42 = (Feedback *)ContactVisualizationPointerEventInt;
      if ( ContactVisualizationPointerEventInt )
      {
        v18 = (struct tagPOINTER_INFO *)(ContactVisualizationPointerEventInt + 8);
        if ( (unsigned int)(*(_DWORD *)(ContactVisualizationPointerEventInt + 8) - 2) <= 1
          && !(unsigned int)GetWorkspaceId(*(_QWORD *)(ContactVisualizationPointerEventInt + 24)) )
        {
          if ( v18->pointerType == 3 && (unsigned int)GetPointerDeviceType((int)v18->sourceDevice) == 1 )
          {
            pointerFlags = v18->pointerFlags;
            Feedback::gfIntegratedPenActive = (pointerFlags >> 1) & 1;
            if ( !Feedback::gfUsingPenCursors || gCursorSuppressionState == 2 || (pointerFlags & 0x10001) != 0 )
            {
              SwitchMouseCursors(3, 0);
            }
            v43[0] = v18->pointerFlags;
            v43[1] = v18->ptPixelLocation.x;
            v43[2] = v18->ptPixelLocation.y;
            DeferPointerCursorOperation(v18, (const struct tagPOINTERCURSORDATA *)v43);
          }
          else if ( !Feedback::gfIntegratedPenActive )
          {
            v20 = v18->pointerFlags;
            if ( (v20 & 0x2000) != 0 )
            {
              v45 = 0;
              v21 = 0;
              v44[0] = v20;
              v44[1] = v18->ptPixelLocation.x;
              v44[2] = v18->ptPixelLocation.y;
              if ( v18->pointerType - 2 <= 1 )
              {
                hwndTarget = (__int64)v18->hwndTarget;
                if ( hwndTarget )
                {
                  v22 = ValidateHwnd(hwndTarget);
                  if ( v22 )
                  {
                    if ( (unsigned int)FeedbackGetWindowSetting(v22, 0xDu, 1, &v45) )
                    {
                      v21 = v45;
                    }
                  }
                }
              }
              if ( (v18->pointerFlags & 0x10001) != 0 )
              {
                v23 = 0;
                if ( v18->pointerType == 3 && (unsigned int)GetPointerDeviceType((int)v18->sourceDevice) == 2 || v21 )
                {
                  pointerType = 4;
                }
                else
                {
                  if ( v18->pointerType == 2
                    && (v24 = (__int64)v18->hwndTarget) != 0
                    && (v25 = ValidateHwnd(v24)) != 0
                    && (unsigned int)FeedbackGetWindowSetting(v25, 0xCu, 1, &v45)
                    && v45
                    || !(unsigned int)IsCurrentDesktopComposed() )
                  {
                    v23 = 1;
                  }
                  pointerType = v18->pointerType;
                }
                SwitchMouseCursors(pointerType, v23);
                v7 = v46;
              }
              if ( !v21 )
              {
                DeferPointerCursorOperation(v18, (const struct tagPOINTERCURSORDATA *)v44);
              }
              v10 = v39;
            }
          }
          if ( a5 != 3 )
          {
            v38 = 0;
            if ( v18->pointerType != 2
              || (unsigned int)Feedback::GetWindowVisualizationSetting(
                                 (Feedback *)v18,
                                 (const struct tagPOINTER_INFO *)(v10 == 0),
                                 a5 == 2,
                                 v10 == 2,
                                 &v38)
              || v38 )
            {
              if ( v8 )
              {
                v27 = 1;
                v28 = 5 * v14;
                v14 = (unsigned int)(v14 + 1);
                v29 = (__int64)v8 + 8 * v28;
                if ( v18->pointerType == 3 )
                {
                  v27 = Feedback::GetWindowBarrelVisualizationSetting(
                          (Feedback *)v18,
                          (const struct tagPOINTER_INFO *)(v40 != 0),
                          v13) != 0;
                }
                v30 = v48 && a5 == 2;
                v31 = v42;
                Feedback::PointerEventIntToDigitizerContactInfo(
                  v42,
                  (const struct tagPOINTEREVENTINT *)v30,
                  v27,
                  v38,
                  v29);
                v32 = *((_DWORD *)v31 + 5);
                if ( (v32 & 0x10000) != 0 )
                {
                  EtwTraceContactVisualizationDown();
                }
                else if ( (v32 & 0x40000) != 0 )
                {
                  EtwTraceContactVisualizationUp();
                }
                v7 = v46;
              }
            }
          }
        }
      }
      v10 = v39;
      v7 += v15;
      v46 = v7;
      --v9;
    }
    while ( v9 );
    v6 = v41;
  }
  if ( v8 )
  {
    for ( i = 0LL; (unsigned int)i < (unsigned int)v14; i = v35 + (unsigned int)i )
    {
      v34 = gdwRitInputDesktopId;
      v35 = v14 - i;
      if ( (unsigned int)(v14 - i) > 0xB )
      {
        v35 = 11;
      }
      v36 = (void *)ReferenceDwmApiPort(hwndTarget);
      v6 = DwmAsyncSendTouchContacts(v36, (__int64)v8 + 40 * i, v34, v35);
      if ( v6 < 0 )
      {
        break;
      }
    }
    Win32FreePool(v8);
  }
  return v6 >= 0;
}
