/*
 * XREFs of ?GetModifierKeyState@ElementHelpers@@YA?AW4ModifierKeys@@XZ
 * Callers:
 *     ?_OnKeyDown@CMultitaskingViewFrame@@AEAA_NI@Z
 *     ?_OnKeyUp@CMultitaskingViewFrame@@AEAA_NI@Z
 * Callees:
 *     <none>
 */

__int64 ElementHelpers::GetModifierKeyState()
{
  unsigned int v0; // edi
  int *v1; // rbx

  v0 = 0;
  v1 = (int *)&unk_18089D500;
  do
  {
    if ( GetKeyState(*v1) < 0 )
    {
      v0 |= v1[1];
    }
    v1 += 2;
  }
  while ( v1 != (int *)&unk_18089D528 );
  return v0;
}
